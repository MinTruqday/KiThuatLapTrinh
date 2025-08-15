/* array_file_demo_2.c */

#include <stdio.h>

/* Processing daat in a file is slow. So, if possible, all operations should be performed in one time */
void ProcessFile (char *filename, int *pcount, double *psum) {
    FILE *f = fopen(filename, "r");
    *pcount = 0; /* Reset count */
    *psum = 0; /* Reset sum */
    double x; /* Variable containing a value from file */
    while (fscanf(f, "%lf", &x) == 1) {
        (*pcount)++;
        (*psum) += x;
    }
    fclose(f);
}

int main() {
    char infname[] = "array3.txt";
    int count = 0; /* Number of values in file */
    double sum = 0; /* Sum of values in file */
    ProcessFile(infname, &count, &sum);
    printf("Number of values in the file: %i\n", count);
    printf("Average of values in the file: %lf\n", sum/count);
    getchar();
    return 0;
}