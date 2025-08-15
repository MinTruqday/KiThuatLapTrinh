#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void NhapSoLuong (int &n) {
    do {
        printf("Nhap so luong: ");
        scanf("%i", &n);
    }
    while(n <= 0);
}

double *CapPhatBoNhoDong (double *a, int n) {
    a = (double*)malloc(n*sizeof(double*));
    return a;
}

void NhapMang (double *a, int n) {
    for(int i = 0; i < n; i++)
        scanf("%lf", (a+i));
}

void XuatMang (double *a, int n) {
    for(int i = 0; i < n; i++)
        printf("%.2lf\t", *(a+i));
}

double GiaTriTrungBinh (double *a, int n) {
    double sum = 0;
    double avg;
    for(int i = 0; i < n; i++) {
        sum = sum + *(a+i);
        avg = sum / n;
    }
    return avg;
}

double TongBinhPhuong (double *a, int n) {
    double ss = 0;
    for(int i = 0; i < n; i++) {
        ss = ss + pow(*(a+i), 2);
    }
    return ss; 
}

double PhuongSai (double *a, int n) {
    double ss;
    ss = TongBinhPhuong(a, n);
    double vra;
    vra = ss / n - pow(GiaTriTrungBinh(a, n), 2);
    return vra;
}

double DoLechChuan (double *a, int n) {
    double sd;
    sd = sqrt(PhuongSai(a, n));
    return sd;
}

void ThemGiaTri (double *a, int *n, double x, int p) {
    if(*n == 0 || p == *n) {
        a = (double*)realloc(a, (*n+1)*sizeof(double));
        (*n)++;
    }
    else {
        a = (double*)realloc(a, (*n+1)*sizeof(double));
        for (int i = *n; i > p; i--) {
            a[i] = a[i-1];
        }
        (*n)++;
    }
    a[p] = x;
}

void XoaGiaTri (double *a, int *n, int p) {
    if (p < 0 || p >= *n) {
        printf("Error!");
        return;
    }
    for (int i = p; i < *n-1; i++) {
        a[i] = a[i+1];
    }
    (*n)--;
}

int TimKiemGiaTri (double *a, int n, double x) {
    for (int i = 0; i < n; i++) {
        if (*(a+i) == x) {
            return i;
        }
    }
    return -1;
    XuatMang(a, n);
}

void Swap (double *x, double *y) {
    double temp = *x;
    *x = *y;
    *y = temp;
}

void SapXepTangDan(double *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(a+i) > *(a+j)) {
                Swap((a+i), (a+j));
            }
        }
    }
}

void SapXepGiamDan(double *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((a+i) < (a+j)) {
                Swap((a+i), (a+j));
            }
        }
    }
}

int main()
{
    double *a;
    double x;
    int p;
    int n;
    int yc;

    do {
        printf("MENU:");
        printf("\n1. Nhap mang so thuc");
        printf("\n2. Xuat mang so thuc");
        printf("\n3. Tinh gia tri trung binh cua mang");
        printf("\n4. Tinh tong binh phuong cua mang");
        printf("\n5. Tinh phuong sai cua mang");
        printf("\n6. Tinh do lech chuan cua mang");
        printf("\n7. Them gia tri X vao vi tri P");
        printf("\n8. Xoa gia tri tai vi tri P");
        printf("\n9. Tim kiem gia tri X trong mang");
        printf("\n10. Sap xep mang tang dan");
        printf("\n11. Sap xep mang giam dan");
        printf("\n0. Thoat");
        printf("\nNhap yeu cau cua ban: ");
        scanf("%i", &yc);
        switch (yc) {
            case 1:
                NhapSoLuong(n);
                printf("Nhap mang so thuc:\n");
                a = CapPhatBoNhoDong(a, n);
                NhapMang(a, n);
                break;
            
            case 2:
                printf("Xuat mang so thuc:\n");
                XuatMang(a, n);
                printf("\n");
                break;

            case 3:
                printf("Gia tri trung binh: %.2lf\n", GiaTriTrungBinh(a, n));
                break;

            case 4:
                printf("Tong binh phuong: %.2lf\n", TongBinhPhuong(a, n));
                break;
            
            case 5:
                printf("Phuong sai: %.2lf\n", PhuongSai(a, n));
                break;

            case 6:
                printf("Do lech chuan: %.2lf\n", DoLechChuan(a, n));
                break;

            case 7:
                printf("Nhap gia tri can them: ");
                scanf("%lf", &x);
                printf("Nhap vi tri can them: ");
                scanf("%i", &p);
                ThemGiaTri(a, &n, x, p);
                XuatMang(a, n);
                printf("\n");
                break;

            case 8:
                printf("Nhap vi tri can xoa: ");
                scanf("%i", &p);
                XoaGiaTri(a, &n, p);
                XuatMang(a, n);
                printf("\n");
                break;

            case 9:
                printf("Nhap gia tri can tim kiem: ");
                scanf("%lf", &x);
                if(TimKiemGiaTri(a, n, x) != -1) {
                    printf("Gia tri %.2lf co trong mang\n", x);
                }
                else {
                    printf("Gia tri %.2lf khong co trong mang\n", x);
                }
                break;

            case 10:
                printf("Mang sap xep tang dan:\n");
                SapXepTangDan(a, n);
                XuatMang(a, n);
                printf("\n");
                break;

            case 11:
                printf("Mang sap xep giam dan:\n");
                SapXepGiamDan(a, n);
                XuatMang(a, n);
                printf("\n");
                break;

            default:
                break;
            }
    }
    while (yc);
}