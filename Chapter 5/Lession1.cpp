#include <stdio.h>
#define MAX 100

void DocFile (int a[], int &n) {
    FILE *file = fopen("Lession1.txt", "rt");
    if(file == NULL) {
        printf("Error!");
        return;
    }
    fscanf(file, "%i", &n);
    for (int i = 0; i < n; i++) {
        fscanf(file, "%i", &a[i]);
    }
    fclose(file);
}

void XuatFile (int a[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%2i", a[i]);
    }
}

int KiemTraSoNguyenTo (int n) {
    if(n < 2) {
        return 0;
    }
    for(int i = 0; i < n; i++) {
        if(n % i == 0) {
            return 0;
        }
    }
    return 1;
}

void GhiSoNGuyenToVaoFile (int a[], int n) {
    FILE *file = fopen("Lession1.txt", "at");
    if(file == NULL) {
        printf("Error!");
        return;
    }
    for(int i = 0; i < n; i++) {
        if(KiemTraSoNguyenTo(a[i] == 1)) {
            fprintf(file, "%2i", a[i]);
        }
    }
    fclose(file);
}

int main() {
    int a[MAX];
    int n;
    
    DocFile(a, n);
    XuatFile(a, n);
    GhiSoNGuyenToVaoFile(a, n);
}