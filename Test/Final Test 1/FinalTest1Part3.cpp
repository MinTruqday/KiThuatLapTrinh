#include <stdio.h>
#define MAX 100

void NhapSoLuong (int &n) {
    printf("Nhap n: ");
    scanf("%i", &n);
}

void NhapGiaTri (int a[], int n) {
    if(n == 0) {
        return;
    }
    NhapGiaTri(a, n-1);
    printf("Nhap phan tu: ");
    scanf("%i", &a[n-1]);
}

int DemGiaTriChan (int a[], int n) {
    if(n == 0) {
        return 0;
    }
    else {
        if(a[n-1] % 2 == 0) {
            return 1 + DemGiaTriChan(a, n-1);
        }
        else {
            return DemGiaTriChan(a, n-1);
        }
    }
}

int TimGiaTriXCuoiCung (int a[], int n, int x) {
    if(n == 0) {
        return -1;
    }
    else if (a[n-1]==x) {
        return n-1;
    }
    else {
        return TimGiaTriXCuoiCung(a, n-1, x);
    }
}

int main() {
    int a[MAX];
    int n;
    int x;

    NhapSoLuong(n);

    NhapGiaTri(a, n);

    printf("Co %i gia tri chan", DemGiaTriChan(a, n));

    printf("\nNhap x: ");
    scanf("%i", &x);
    printf("Vi tri co gia tri %i cuoi cung: %i", x, TimGiaTriXCuoiCung(a, n, x));
}