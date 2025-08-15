/* array_file_1.c */

#include <stdio.h>

/* Read data in a file to array */
void FileToArray (char *filename, int *a, int *ptr) {
    FILE *f = fopen(filename, "r");
    /* Read the first number in the line -> number of elements */
    fscanf(f, "%i", ptr);
    /* Read element */
    int i;
    for(i = 0; i < *ptr; i++) {
        fscanf(f, "%i", &a[i]);
    }
    fclose(f);
}

void AscSort (int *a, int n) {
    int i, j, t;
    for(i = 0; i < n; i++) {
        for(j = i-1; j > i; j--) {
            if(a[j] < a[j-1]) {
                t = a[j];
                a[i] = a[j-1];
                a[j-1] = t;
            }
        }
    }
}

/* Print out array to monitor */
int Print(int *a, int n) {
    int i;
    for(i = 0; i < n; i++) {
        printf("%i ", a[i]);
    }
}

/* Write array to file */
int PrintToFile (char *filename, int *a, int n) {
    FILE *f = fopen(filename, "w");
    fprintf(f, "%i ", n); /* Write number opf elements to file */
    int i;
    for(i = 0; i < n; i++) /* Write elements to file */ {
        fprintf(f, "%i ", a[i]);
    }
    fclose(f);
}

int main() {
    char infname[] = "array1.txt";
    char outfname[] = "array2.txt";
    int a[200];
    int n = 0;
    FileToArray(infname, a, &n);
    AscSort(a, n);
    /* Print array to monitor - stdout: monitor */
    Print(a, n);
    /* Print array to file */
    PrintToFile(outfname, a, n);
    getchar();
    return 0;
}