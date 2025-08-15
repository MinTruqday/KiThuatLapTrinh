#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100

void NhapSoLuong (int &n) {
    printf("Nhap so luong: ");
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

void XuatGiaTri (int a[], int n) {
    if(n == 0) {
        return;
    }
    XuatGiaTri(a, n-1);
    printf("%i\t", a[n-1]);
}

int TongGiaTri (int a[], int n) {
    if(n == 0) {
        return 0;
    }
    else {
        return a[n-1] + TongGiaTri(a, n-1);
    }
}

int TongGiaTriChan (int a[], int n) {
    if(n == 0) {
        return 0;
    }
    else {
        if(a[n-1]%2==0) {
            return a[n-1] + TongGiaTriChan(a, n-1);
        }
        else {
            return TongGiaTri(a, n-1);
        }
    }
}

int DemGiaTriDuong (int a[], int n) {
    if(n == 0) {
        return 0;
    }
    else {
        if(a[n-1] > 0) {
            return 1 + DemGiaTriDuong(a, n-1);
        }
        else {
            return DemGiaTriDuong(a, n-1);
        }
    }
}

int TimGiaTriLonNhat (int a[], int n) {
    if(n == 1) {
        return a[0];
    }
    else {
        int max = TimGiaTriLonNhat(a, n-1);
        if(a[n-1] > max) {
            return a[n-1];
        }
        else {
            return max;
        }
    }
}

int TimGiaTriChanCuoiCung (int a[], int n) {
    if(n == 0) {
        return -1;
    }
    else if (a[n-1]%2==0) {
        return a[n-1];
    }
    else {
        return TimGiaTriChanCuoiCung(a, n-1);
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
    XuatGiaTri(a, n);
    printf("\nTong cua cac phan tu: %i", TongGiaTri(a, n));
    printf("\nTong chan cua cac phan tu: %i", TongGiaTriChan(a, n));
    printf("\nSo luong phan tu duong: %i", DemGiaTriDuong(a, n));
    printf("\nPhan tu lon nhat: %i", TimGiaTriLonNhat(a, n));
    printf("\nPhan tu chan cuoi cung: %i", TimGiaTriChanCuoiCung(a, n));
    printf("\nNhap gia tri: ");
    scanf("%i", &x);
    printf("Vi tri co gia tri X cuoi cung: %i", TimGiaTriXCuoiCung(a, n, x));
}