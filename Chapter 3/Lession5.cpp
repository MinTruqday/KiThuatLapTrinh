#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 1000

typedef struct ThongTinSach {
    char [51];
    char tennguoinhan[51];
    double trongluong;
    DATE ngaygui;
    char noidung[101];
    double dongia;
};

void NhapSoLuongThongTinSach (int &n) {
    printf("Nhap so luong thong tin sach: ");
    scanf("%i", &n);
}

void NhapThongTinSach (ThongTinSach &tts) {

    printf("Nhap thong tin sach:\n");

    printf("Nhap ma thong tin sach: ");
    scanf("%s", &tts.maThongTinSach);
    fflush(stdin);

    printf("Nhap ten nguoi gui: ");
    gets(tts.tennguoigui);
    fflush(stdin);

    printf("Nhap ten nguoi nhan: ");
    gets(tts.tennguoinhan);
    fflush(stdin);

    printf("Nhap trong luong (kg): ");
    scanf("%lf", &tts.trongluong);
    fflush(stdin);

    printf("Nhap ngay gui (dd/mm/yyyy): ");
    inDate(tts.ngaygui);
    fflush(stdin);

    printf("Nhap noi dung: ");
    gets(tts.noidung);
    fflush(stdin);

    printf("Nhap don gia (vnd): ");
    scanf("%lf", &tts.dongia);
}

void NhapDanhSachThongTinSach (ThongTinSach tts[], int n) {
    for(int i = 0; i < n; i++) {
        NhapThongTinSach(tts[i]);
    }
}

void XuatThongTinSach (ThongTinSach tts) {
    printf("%-10s%-10s%-10s%10.2lfkg", tts.maThongTinSach, tts.tennguoigui, tts.tennguoinhan, tts.trongluong);
    outDate(tts.ngaygui);
    printf("%-10s\t%20.0lf\n", tts.noidung, tts.dongia);
}

void XuatDanhSachThongTinSach (ThongTinSach tts[], int n) {
    for (int i = 0; i < n; i++) {
        XuatThongTinSach(tts[i]);
    }
}

void ThemThongTinSach (ThongTinSach tts[], int &n) {
    NhapThongTinSach(tts[n]);
    n++;
}

void swap (ThongTinSach &a, ThongTinSach &b) {
    ThongTinSach temp = a;
    a = b;
    b = temp;
}

void SapXepTheoMaThongTinSach (ThongTinSach tts[], int n) {
    for (int i = 0; i< n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (strcmp(tts[i].maThongTinSach, tts[j].maThongTinSach) > 0) {
                swap(tts[i], tts[j]);
            }
        }
    }
}

double GiaTriThongTinSach(ThongTinSach tts) {
    return tts.trongluong * tts.dongia;
}

void XuatGiaTriThongTinSach (ThongTinSach tts) {
    printf("%-10s%-10s%-10s%-10.2lfkg", tts.maThongTinSach, tts.tennguoigui, tts.tennguoinhan, tts.trongluong);
    outDate(tts.ngaygui);
    printf("%-10s\t%20.0lf%10.0lf\n", tts.noidung, tts.dongia, GiaTriThongTinSach(tts));
}

void XuatDanhSachGiaTriThongTinSach (ThongTinSach tts[], int n) {
    for (int i = 0; i < n; i++) {
        XuatGiaTriThongTinSach(tts[i]);
    }
}

int DemSoLuongThongTinSachCoTrongLuongLonNhat (ThongTinSach tts[], int n) {
    double trongluonglonnhat = tts[0].trongluong;
    for(int i = 0; i < n; i++) {
        if(tts[i].trongluong >= trongluonglonnhat) {
            trongluonglonnhat = tts[i].trongluong;
        }
    }

    int count = 0;
    for(int i = 0; i < n; i++) {
        if (tts[i].trongluong == trongluonglonnhat) {
            count++;
        }
    }
    return count;
}

int main() {
    ThongTinSach tts[MAX];
    int n;
    int yc;

    do {
        printf("MENU:");
        printf("\n1. Nhap thong tin cac thong tin sach");
        printf("\n2. Xuat thong tin cac thong tin sach");
        printf("\n3. Them cac thong tin sach vao danh sach");
        printf("\n4. Sap xep cac thong tin sach theo ma thong tin sach");
        printf("\n5. Tinh gia tri cua moi thong tin sach");
        printf("\n6. Dem so luong thong tin sach co trong luong lon nhat");
        printf("\n0. Thoat");
        printf("\nNhap yeu cau cua ban: ");
        scanf("%i", &yc);
        switch (yc) {

            case 1:
                NhapSoLuongThongTinSach(n);
                NhapDanhSachThongTinSach(tts, n);
                break;

            case 2:
                XuatDanhSachThongTinSach(tts, n);
                break;

            case 3:
                ThemThongTinSach(tts, n);
                XuatDanhSachThongTinSach(tts, n);
                break;
                
            case 4:
                SapXepTheoMaThongTinSach(tts, n);
                XuatDanhSachThongTinSach(tts, n);
                break;

            case 5:
                XuatDanhSachGiaTriThongTinSach(tts, n);
                break;

            case 6:
                printf("Co %i thong tin sach co trong luong lon nhat\n", DemSoLuongThongTinSachCoTrongLuongLonNhat(tts, n));
                break;
                    
            default:
                break;
        }
    }
    while (yc);
}