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
    printf("%02i/%02i/%-10i", d.ngay, d.thang, d.nam);
}

typedef struct ThueBao {
    char mathuebao[21];
    char hotenchuthuebao[51];
    DATE ngaydangki;
    char sodienthoai[11];
    char loaithuebao[3];
    double thoigiangoinoimang;
    double thoigiangoingoaimang;
};

void NhapSoLuongThueBao (int &n) {
    printf("Nhap so luong thue bao: ");
    scanf("%i", &n);
}

void NhapThueBao (ThueBao &tb) {
    printf("Nhap thong tin thue bao:\n");

    printf("Nhap ma thue bao: ");
    scanf("%s", tb.mathuebao);
    fflush(stdin);

    printf("Nhap ho ten chu thue bao: ");
    gets(tb.hotenchuthuebao);
    fflush(stdin);

    printf("Nhap ngay dang ki (dd/mm/yyyy): ");
    inDate(tb.ngaydangki);
    fflush(stdin);

    printf("Nhap so dien thoai: ");
    gets(tb.sodienthoai);
    fflush(stdin);

    do {
        printf("Nhap loai thue bao (TT/TS): ");
        gets(tb.loaithuebao);
    }
    while (strcmp(tb.loaithuebao, "TT") != 0 && strcmp(tb.loaithuebao, "TS") != 0);
    fflush(stdin);

    do {
        printf("Nhap thoi gian goi noi mang: ");
        scanf("%lf", &tb.thoigiangoinoimang);
    }
    while (tb.thoigiangoinoimang > 1440);
    fflush(stdin);

    do {
        printf("Nhap thoi gian goi ngoai mang: ");
        scanf("%lf", &tb.thoigiangoingoaimang);
    }
    while (tb.thoigiangoingoaimang > 720);
}

void NhapDanhSachThueBao (ThueBao tb[], int n) {
    for(int i = 0; i< n; i++) {
        NhapThueBao(tb[i]);
    }
}

void XuatThueBao (ThueBao tb) {                                                                                                                                                                     
    printf("%-10s%-20s", tb.mathuebao, tb.hotenchuthuebao);
    outDate(tb.ngaydangki);
    printf("%-15s%-15s%10.0lf phut\t%10.0lf phut\n", tb.sodienthoai, strcmp(tb.loaithuebao, "TT") == 0 ? "Thue bao tra truoc" : "Thue bao tra sau", tb.thoigiangoinoimang, tb.thoigiangoingoaimang);
}

void XuatDanhSachThueBao (ThueBao tb[], int n) {
    for (int i = 0; i < n; i++) {
        XuatThueBao(tb[i]);
    }
}

void ThemThueBao (ThueBao tb[], int &n) {
    NhapThueBao(tb[n]);
    n++;
}

void swap (ThueBao &a, ThueBao &b) {
    ThueBao temp = a;
    a = b;
    b = temp;
}

void SapXepTheoMaThueBao (ThueBao tb[], int n) {
    for (int i = 0; i< n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (strcmp(tb[i].mathuebao, tb[j].mathuebao) > 0) {
                swap(tb[i], tb[j]);
            }
        }
    }
}

void TimKiemTheoHoTenThueBao (ThueBao tb[], char hoten[], int n) {
    for(int i = 0; i < n; i++) {
        if(strcmp(tb[i].hotenchuthuebao, hoten) == 0) {
            XuatThueBao(tb[i]);
        }
    }
}

void XuatThueBaoTheoLoai (ThueBao tb[], char loai[], int n) {
    for(int i = 0; i < n; i++) {
        if(strcmp(tb[i].loaithuebao, loai) == 0) {
            XuatThueBao(tb[i]);
        }
    }
}

void XuatThueBaoDangKiSau2020 (ThueBao tb[], int n) {
    for(int i = 0; i < n; i++) {
        if(tb[i].ngaydangki.nam > 2020) {
            XuatThueBao(tb[i]);
        }
    }
}

double CuocPhiThueBao (ThueBao tb) {
    return tb.thoigiangoinoimang*(double)1500 + tb.thoigiangoingoaimang*(double)3000;
}

void XuatCuocPhiThueBao (ThueBao tb) {                                                                                                                                                                     
    printf("%-10s%-20s", tb.mathuebao, tb.hotenchuthuebao);
    outDate(tb.ngaydangki);
    printf("%-15s%-15s%10.0lf phut\t%10.0lf phut%10.0lf\n", tb.sodienthoai, strcmp(tb.loaithuebao, "TT") == 0 ? "Thue bao tra truoc" : "Thue bao tra sau", tb.thoigiangoinoimang, tb.thoigiangoingoaimang, CuocPhiThueBao(tb));
}

void XuatDanhSachCuocPhiThueBao (ThueBao tb[], int n) {
    for (int i = 0; i < n; i++) {
        XuatCuocPhiThueBao(tb[i]);
    }
}

int DemSoLuongThueBaoTraTruoc (ThueBao tb[], int n) {
    int count = 0;
    for(int i = 0; i < n; i++) {
        if(strcmp(tb[i].loaithuebao, "TT") == 0) {
            count++;
        }
    }
    return count;
}

int main() {
    ThueBao tb[MAX];
    int yc;
    int n;

    do {
        printf("MENU:");
        printf("\n1. Nhap thong tin cac thue bao");
        printf("\n2. Xuat thong tin cac thue bao");
        printf("\n3. Them cac thue bao vao danh sach");
        printf("\n4. Sap xep cac thue bao theo ma thue bao");
        printf("\n5. Tim kiem cac thue bao theo ten thue bao");
        printf("\n6. Xuat cac thue bao theo loai");
        printf("\n7. Xuat cac thue bao co nam dang ki sau 2020");
        printf("\n8. Tinh cuoc phi cua moi thue bao");
        printf("\n9. Dem so luong cac tra truoc");
        printf("\n0. Thoat");
        printf("\nNhap yeu cau cua ban: ");
        scanf("%i", &yc);
        switch (yc) {
            case 1:
                NhapSoLuongThueBao(n);
                NhapDanhSachThueBao(tb, n);
                break;

            case 2:
                XuatDanhSachThueBao(tb, n);
                break;

            case 3:
                ThemThueBao(tb, n);
                XuatDanhSachThueBao(tb, n);
                break;
                
            case 4:
                SapXepTheoMaThueBao(tb, n);
                XuatDanhSachThueBao(tb, n);
                break;
                
            case 5:
                char hoten[51];
                printf("Nhap ho ten thue bao can tim: ");
                fflush(stdin);
                gets(hoten);
                TimKiemTheoHoTenThueBao(tb, hoten, n);
                break;

            case 6:
                char loai[3];
                printf("Nhap loai thue bao can xuat: ");
                fflush(stdin);
                gets(loai);
                XuatThueBaoTheoLoai(tb, loai, n);
                break;
                
            case 7:
                XuatThueBaoDangKiSau2020(tb, n);
                break;
                
            case 8:
                XuatDanhSachCuocPhiThueBao(tb, n);
                break;

            case 9:
                printf("Co %i thue bao tra truoc\n", DemSoLuongThueBaoTraTruoc(tb, n));
                break;
                    
            default:
                break;
        }
    }
    while (yc);
}