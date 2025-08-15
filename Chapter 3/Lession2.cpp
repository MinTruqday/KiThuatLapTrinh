#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 1000

struct DATE {
    int ngay;
    int thang;
    int nam;
};

void inDate (DATE &d) {
    scanf("%i%*c%i%*c%i", &d.ngay, &d.thang, &d.nam);
}

void outDate (DATE d) {
    printf("\t%02i/%02i/%-10i", d.ngay, d.thang, d.nam);
}

typedef struct BuuKien {
    char mabuukien[21];
    char tennguoigui[51];
    char tennguoinhan[51];
    double trongluong;
    DATE ngaygui;
    char noidung[101];
    double dongia;
};

void NhapSoLuongBuuKien (int &n) {
    printf("Nhap so luong buu kien: ");
    scanf("%i", &n);
}

void NhapBuuKien (BuuKien &bk) {

    printf("Nhap thong tin buu kien:\n");

    printf("Nhap ma buu kien: ");
    scanf("%s", &bk.mabuukien);
    fflush(stdin);

    printf("Nhap ten nguoi gui: ");
    gets(bk.tennguoigui);
    fflush(stdin);

    printf("Nhap ten nguoi nhan: ");
    gets(bk.tennguoinhan);
    fflush(stdin);

    printf("Nhap trong luong (kg): ");
    scanf("%lf", &bk.trongluong);
    fflush(stdin);

    printf("Nhap ngay gui (dd/mm/yyyy): ");
    inDate(bk.ngaygui);
    fflush(stdin);

    printf("Nhap noi dung: ");
    gets(bk.noidung);
    fflush(stdin);

    printf("Nhap don gia (vnd): ");
    scanf("%lf", &bk.dongia);
}

void NhapDanhSachBuuKien (BuuKien bk[], int n) {
    for(int i = 0; i < n; i++) {
        NhapBuuKien(bk[i]);
    }
}

void XuatBuuKien (BuuKien bk) {
    printf("%-10s%-10s%-10s%10.2lfkg", bk.mabuukien, bk.tennguoigui, bk.tennguoinhan, bk.trongluong);
    outDate(bk.ngaygui);
    printf("%-10s\t%20.0lf\n", bk.noidung, bk.dongia);
}

void XuatDanhSachBuuKien (BuuKien bk[], int n) {
    for (int i = 0; i < n; i++) {
        XuatBuuKien(bk[i]);
    }
}

void ThemBuuKien (BuuKien bk[], int &n) {
    NhapBuuKien(bk[n]);
    n++;
}

void swap (BuuKien &a, BuuKien &b) {
    BuuKien temp = a;
    a = b;
    b = temp;
}

void SapXepTheoMaBuuKien (BuuKien bk[], int n) {
    for (int i = 0; i< n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (strcmp(bk[i].mabuukien, bk[j].mabuukien) > 0) {
                swap(bk[i], bk[j]);
            }
        }
    }
}

double GiaTriBuuKien(BuuKien bk) {
    return bk.trongluong * bk.dongia;
}

void XuatGiaTriBuuKien (BuuKien bk) {
    printf("%-10s%-10s%-10s%-10.2lfkg", bk.mabuukien, bk.tennguoigui, bk.tennguoinhan, bk.trongluong);
    outDate(bk.ngaygui);
    printf("%-10s\t%20.0lf%10.0lf\n", bk.noidung, bk.dongia, GiaTriBuuKien(bk));
}

void XuatDanhSachGiaTriBuuKien (BuuKien bk[], int n) {
    for (int i = 0; i < n; i++) {
        XuatGiaTriBuuKien(bk[i]);
    }
}

int DemSoLuongBuuKienCoTrongLuongLonNhat (BuuKien bk[], int n) {
    double trongluonglonnhat = bk[0].trongluong;
    for(int i = 0; i < n; i++) {
        if(bk[i].trongluong >= trongluonglonnhat) {
            trongluonglonnhat = bk[i].trongluong;
        }
    }

    int count = 0;
    for(int i = 0; i < n; i++) {
        if (bk[i].trongluong == trongluonglonnhat) {
            count++;
        }
    }
    return count;
}

int main() {
    BuuKien bk[MAX];
    int n;
    int yc;

    do {
        printf("MENU:");
        printf("\n1. Nhap thong tin cac buu kien");
        printf("\n2. Xuat thong tin cac buu kien");
        printf("\n3. Them cac buu kien vao danh sach");
        printf("\n4. Sap xep cac buu kien theo ma buu kien");
        printf("\n5. Tinh gia tri cua moi buu kien");
        printf("\n6. Dem so luong buu kien co trong luong lon nhat");
        printf("\n0. Thoat");
        printf("\nNhap yeu cau cua ban: ");
        scanf("%i", &yc);
        switch (yc) {

            case 1:
                NhapSoLuongBuuKien(n);
                NhapDanhSachBuuKien(bk, n);
                break;

            case 2:
                XuatDanhSachBuuKien(bk, n);
                break;

            case 3:
                ThemBuuKien(bk, n);
                XuatDanhSachBuuKien(bk, n);
                break;
                
            case 4:
                SapXepTheoMaBuuKien(bk, n);
                XuatDanhSachBuuKien(bk, n);
                break;

            case 5:
                XuatDanhSachGiaTriBuuKien(bk, n);
                break;

            case 6:
                printf("Co %i buu kien co trong luong lon nhat\n", DemSoLuongBuuKienCoTrongLuongLonNhat(bk, n));
                break;
                    
            default:
                break;
        }
    }
    while (yc);
}