#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void NhapSoLuong (int &n) {
    do {
        printf("Nhap so luong: ");
        scanf("%i", &n);
    }
    while(n <= 0);
}

int *CapPhatBoNhoDong (int *a, int n) {
    a = (int*)malloc(n*sizeof(int*));
}

void NhapMang (int *a, int n) {
    for(int i = 0; i < n; i++)
        scanf("%i", (a+i));
}

int GiaTriLonNhat (int *a, int n) {
    int max = *(a+0);
    for(int i = 1; i < n; i++) {
        if(max < *(a+i)) {
            max = *(a+i);
        }
    }
    return max;
}

int TongBinhPhuong (int *a, int n) {
    int ss = 0;
    for(int i = 0; i < n; i++) {
        ss = ss + pow(*(a+i), 2);
    }
    return ss; 
}

int main() {
    int n;
    int *a;

    NhapSoLuong(n);

    a = CapPhatBoNhoDong(a, n);

    NhapMang(a, n);

    printf("Gia tri lon nhat: %i\n", GiaTriLonNhat(a, n));

    printf("Tong binh phuong: %i\n", TongBinhPhuong(a, n));

    free(a);
}