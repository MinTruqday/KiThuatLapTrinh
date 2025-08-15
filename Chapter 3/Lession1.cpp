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

typedef struct SinhVien {
    char masinhvien[21];
    char hotensinhvien[51];
    char gioitinh[2];
    DATE ngaysinh;
    char lopdanhnghia[11];
    float diemtrungbinh;
};

void NhapSoLuongSinhVien (int &n) {
    printf("Nhap so luong sinh vien: ");
    scanf("%i", &n);
}

void NhapSinhVien (SinhVien &sv) {
    printf("Nhap thong tin sinh vien:\n");

    printf("Nhap ma sinh vien: ");
    scanf("%s", sv.masinhvien);
    fflush(stdin);

    printf("Nhap ho ten sinh vien: ");
    gets(sv.hotensinhvien);
    fflush(stdin);

    do {
        printf("Nhap gioi tinh (X/Y): ");
        gets(sv.gioitinh);
    }
    while (strcmp(sv.gioitinh, "X") != 0 && strcmp(sv.gioitinh, "Y") != 0);
    fflush(stdin);

    printf("Nhap ngay sinh (dd/mm/yyyy): ");
    inDate(sv.ngaysinh);
    fflush(stdin);

    printf("Nhap lop danh nghia: ");
    gets(sv.lopdanhnghia);
    fflush(stdin);

    do {
        printf("Nhap diem trung binh: ");
        scanf("%f", &sv.diemtrungbinh);
    }
    while (sv.diemtrungbinh > 10);
}

void NhapDanhSachSinhVien (SinhVien sv[], int n) {
    for(int i = 0; i< n; i++) {
        NhapSinhVien(sv[i]);
    }
}

void XuatSinhVien (SinhVien sv) {                                                                                                                                                                     
    printf("%-10s%-20s%-10s", sv.masinhvien, sv.hotensinhvien, strcmp(sv.gioitinh, "X") == 0 ? "Nu" : "Nam");
    outDate(sv.ngaysinh);
    printf("%10s%10.2f\n", sv.lopdanhnghia, sv.diemtrungbinh);
}

void XuatDanhSachSinhVien (SinhVien sv[], int n) {
    for (int i = 0; i < n; i++) {
        XuatSinhVien(sv[i]);
    }
}

void XuatDanhSachSinhVienCoDiemTrungBinhLonHon5 (SinhVien sv[], int n) {
    for (int i = 0; i < n; i++) {
        if(sv[i].diemtrungbinh > 5) {
            XuatSinhVien(sv[i]);
        }
    }
}

void XuatDanhSachSinhVienThuocNganhCongNgheThongTin (SinhVien sv[], int n) {
    for (int i = 0; i < n; i++) {
        if(sv[i].lopdanhnghia[2] == 'T' && sv[i].lopdanhnghia[3] == 'H') {
            XuatSinhVien(sv[i]);
        }
    }
}

int DemSoLuongSinhVienNu (SinhVien sv[], int n) {
    int count = 0;
    for(int i = 0; i < n; i++) {
        if(strcmp(sv[i].gioitinh, "X") == 0) {
            count++;
        }
    }
    return count;
}

void XuatDanhSachSinhVienCoDiemTrungBinhCaoNhat (SinhVien sv[], int n) {
    for (int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(sv[i].diemtrungbinh >= sv[0].diemtrungbinh) {
            sv[0].diemtrungbinh = sv[i].diemtrungbinh;
            XuatSinhVien(sv[i]);
        }
        }
    }
}

void ThemSinhVien (SinhVien sv[], int &n) {
    NhapSinhVien(sv[n]);
    n++;
}

int TimKiemXoa (SinhVien sv[], char masinhvien[], int n) {
    for(int i = 0; i < n; i++) {
        if(strcmp(sv[i].masinhvien, masinhvien) == 0) {
            return i;
        }
    }
    return -1;
}

void XoaSinhVienTheoMaSinhVien (SinhVien sv[], int vt, int &n) {
    for(int i = vt; i < n-1; i++) {
        sv[i] = sv[i+1];
    }
    n--;
}

void Swap (SinhVien &a, SinhVien &b) {
    SinhVien temp = a;
    a = b;
    b = temp;
}

void SapXepTangTheoDiemTrungBinh (SinhVien sv[], int n) {
    for (int i = 0; i< n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (sv[i].diemtrungbinh > sv[j].diemtrungbinh) {
                Swap(sv[i], sv[j]);
            }
        }
    }
}

int main() {
    SinhVien sv[MAX];
    int yc;
    int n;

    do {
        printf("MENU:");
        printf("\n1. Nhap thong tin cac sinh vien");
        printf("\n2. Xuat thong tin cac sinh vien");
        printf("\n3. Xuat thong tin cac sinh vien co diem trung binh lon hon 5");
        printf("\n4. Xuat thong tin cac sinh vien thuoc nganh Cong nghe thong tin");
        printf("\n5. Dem so luong sinh vien nu");
        printf("\n6. Xuat cac sinh vien co diem trung binh cao nhat");
        printf("\n7. Xoa cac sinh vien theo ma sinh vien");
        printf("\n8. Sap xep cac sinh vien theo danh sach tang dan");
        printf("\n0. Thoat");
        printf("\nNhap yeu cau cua ban: ");
        scanf("%i", &yc);
        switch (yc) {
            case 1:
                NhapSoLuongSinhVien(n);
                NhapDanhSachSinhVien(sv, n);
                break;

            case 2:
                XuatDanhSachSinhVien(sv, n);
                break;

            case 3:
                XuatDanhSachSinhVienCoDiemTrungBinhLonHon5(sv, n);
                break;
                
            case 4:
                XuatDanhSachSinhVienThuocNganhCongNgheThongTin(sv, n);
                break;

            case 5:
                printf("Co %i sinh vien nu\n", DemSoLuongSinhVienNu(sv, n));
                break;
            case 6:
                XuatDanhSachSinhVienCoDiemTrungBinhCaoNhat(sv, n);
                break;

            case 7:
            int vt;
                char masinhvien[21];
                printf("Nhap ma sinh vien can xoa: ");
                fflush(stdin);
                gets(masinhvien);
                vt = TimKiemXoa(sv, masinhvien, n);
                if(vt == -1) {
                    printf("Khong tim thay\n");
                }
                else {
                    XoaSinhVienTheoMaSinhVien(sv, vt, n);
                    XuatDanhSachSinhVien(sv, n);
                }
                break;

            case 8:
                SapXepTangTheoDiemTrungBinh(sv, n);
                XuatDanhSachSinhVien(sv, n);
                break;
                    
            default:
                break;
        }
    }
    while (yc);
}