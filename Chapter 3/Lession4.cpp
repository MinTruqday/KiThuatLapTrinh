#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 1000

struct DATE {
    int nam;
};

void inDate (DATE &d) {
    scanf("%i", &d.nam);
}

void outDate (DATE d) {
    printf("%10i", d.nam);
}

typedef struct CuonSach {
    char masach[21];
    char tensach[51];
    char tentacgia[51];
    char loaisach[3];
    DATE namxuatban;
    double dongia;
    int soluong;
};

void NhapSoLuongCuonSach (int &n) {
    printf("Nhap so luong cuon sach: ");
    scanf("%i", &n);
}

void NhapCuonSach (CuonSach &cs) {
    printf("Nhap thong tin cuon sach:\n");

    fflush(stdin);
    printf("Nhap ma sach: ");
    scanf("%s", &cs.masach);
    fflush(stdin);

    printf("Nhap ten sach: ");
    gets(cs.tensach);
    fflush(stdin);

    printf("Nhap ten tac gia: ");
    gets(cs.tentacgia);
    fflush(stdin);

    do {
        printf("Nhap loai sach (TN/XH): ");
        gets(cs.loaisach);
    }
    while (strcmp(cs.loaisach, "TN") != 0 && strcmp(cs.loaisach, "XH") != 0);
    fflush(stdin);

    printf("Nhap nam xuat ban (yyyy): ");
    inDate(cs.namxuatban);
    fflush(stdin);

    printf("Nhap gia tien (vnd): ");
    scanf("%lf", &cs.dongia);
    fflush(stdin);

    printf("Nhap so luong: ");
    scanf("%i", &cs.soluong);
}

void NhapDanhSachCuonSach (CuonSach cs[], int n) {
    for(int i = 0; i < n; i++) {
        NhapCuonSach(cs[i]);
    }
}

void XuatCuonSach (CuonSach cs) {
    printf("%-10s%-15s%-10s%15s", cs.masach, cs.tensach, cs.tentacgia, strcmp(cs.loaisach, "TN") == 0 ? "Tu nhien" : "Xa hoi");
    outDate(cs.namxuatban);
    printf("%10.0lf%10i\n", cs.dongia, cs.soluong);
}

void XuatDanhSachCuonSach (CuonSach cs[], int n) {
    for(int i = 0; i < n; i++) {
        XuatCuonSach(cs[i]);
    }
}

void ThemCuonSach (CuonSach cs[], int &n) {
    NhapCuonSach(cs[n]);
    n++;
}

void TongTienTatCaCuonSach (CuonSach cs[], int n) {
    double total = 0;
    for(int i = 0; i < n; i++) {
        total += cs[i].soluong * cs[i].dongia;
    }
    printf("\nTong thanh tien tat ca cuon sach: %.0lf\n", total);
}

void swap (CuonSach &a, CuonSach &b) {
    CuonSach temp = a;
    a = b;
    b = temp;
}

void SapXepTheoMaSach (CuonSach cs[], int n) {
    for (int i = 0; i< n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (strcmp(cs[i].masach, cs[j].masach) > 0 ) {  // > 0: tang || < 0: giam
                swap(cs[i], cs[j]);
            }
        }
    }
}

int TimKiemTheoTenSach (CuonSach cs[], char ten[], int n) {
    for(int i = 0; i < n; i++) {
        if(strcmp(cs[i].tensach, ten) == 0) {
            XuatCuonSach(cs[i]);
        }
    }
}

void XuatCuonSachCoNamXuatBanTruoc2000 (CuonSach cs[], int n) {
    printf("\nCac cuon sach co nam xuat ban truoc 2000:\n");
    for(int i = 0; i < n; i++) {
        if(cs[i].namxuatban.nam < 2000) {
            XuatCuonSach(cs[i]);
        }
    }
}

int DemSoLuongCuonSachCoGiaTren50000 (CuonSach cs[], int n) {
    int count = 0;
    for(int i = 0; i < n; i++) {
        if(cs[i].dongia > 50000) {
            count++;
        }
    }
    return count;
}

void XuatCuonSachTheoLoai (CuonSach cs[], char loai[], int n) {
    for(int i = 0; i < n; i++) {
        if(strcmp(cs[i].loaisach, loai) == 0) {
            XuatCuonSach(cs[i]);
        }
    }
}

int main() {
    CuonSach cs[MAX];
    int n;
    int yc;
    
    do {
        printf("MENU:");
        printf("\n1. Nhap thong tin cac cuon sach");
        printf("\n2. Xuat thong tin cac cuon sach");
        printf("\n3. Them cac cuon sach vao danh sach");
        printf("\n4. Sap xep cac cuon sach theo ma sach");
        printf("\n5. Tim kiem cac cuon sach theo ten sach");
        printf("\n6. Xuat cac cuon sach co nam xuat ban truoc 2000");
        printf("\n7. Dem so luong cac cuon sach co gia tri lon hon 50000");
        printf("\n8. Xuat cac cuon sach theo loai");
        printf("\n0. Thoat");
        printf("\nNhap yeu cau cua ban: ");
        scanf("%i", &yc);
        switch (yc) {
            case 1:
                NhapSoLuongCuonSach(n);
                NhapDanhSachCuonSach(cs, n);
                break;

            case 2:
                XuatDanhSachCuonSach(cs, n);
                break;

            case 3:
                ThemCuonSach(cs, n);
                XuatDanhSachCuonSach(cs, n);
                break;
            
            case 4:
                SapXepTheoMaSach(cs, n);
                XuatDanhSachCuonSach(cs, n);
                break;
            
            case 5:
                char ten[51];
                printf("Nhap ten cuon sach can tim: ");
                fflush(stdin);
                gets(ten);
                TimKiemTheoTenSach(cs, ten, n);
                break;
            
            case 6:
                XuatCuonSachCoNamXuatBanTruoc2000(cs, n);
                break;
            
            case 7:
                printf("Co %i cuon sach co gia tri lon hon 50000\n", DemSoLuongCuonSachCoGiaTren50000(cs, n));
                break;

            case 8:
                char loai[3];
                printf("Nhap loai sach can xuat: ");
                fflush(stdin);
                gets(loai);
                XuatCuonSachTheoLoai(cs, loai, n);
                break;
                
            default:
                break;
            }
    }
    while (yc);
}