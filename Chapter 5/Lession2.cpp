#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX 100

void PhatSinhMaTran (int a[][MAX], int columna, int rowa) {
    srand(time(0));
    for(int i = 0; i < columna; i++) {
        for(int j = 0; j < rowa; j++) {
            a[i][j] = rand() % 10;
        }
    }
}

void XuatMaTran (int a[][MAX], int columna, int rowa) {
    for(int i = 0; i < columna; i++) {
        for(int j = 0; j < rowa; j++) {
            printf("%2i", a[i][j]);
        }
        printf("\n");
    }
}

void GhiFile(int a[][MAX], int columna, int rowa) {
    FILE *file = fopen("Lession2.txt", "wt");
    if(file == NULL) {
        printf("Error!");
        return;
    }
    fprintf(file, "%2i%2i\n", columna, rowa);
    for(int i = 0; i < columna; i++) {
        for(int j = 0; j < rowa; j++) {
            fprintf(file, "%2i", a[i][j]);
        }
        fprintf(file, "\n");
    }
    fclose(file);
}

void DocFile (int b[][MAX], int columnb, int rowb) {
    FILE *file = fopen("Lession2.txt", "rt");
    if(file == NULL) {
        printf("Error!");
        return;
    }
    fscanf(file, "%i%i", &columnb, &rowb);
    for(int i = 0; i < columnb; i++) {
        for(int j = 0; j < rowb; j++) {
            fscanf(file, "%i", &b[i][j]);
        }
    }
    fclose(file);
}

int main() {
    int a[100][100];
    int n;
    int columna = 5;
    int rowa = 6;

    PhatSinhMaTran(a, columna, rowa);
    XuatMaTran(a, columna, rowa);
    GhiFile(a, columna, rowa);

    int b[MAX][MAX];
    int columnb;
    int rowb;

    DocFile(b, columnb, rowb);
    XuatMaTran(b, columnb, rowb);
}