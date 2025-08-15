/* Ho va ten: Cao Minh Trung
    MSSV: 22645321
    Cau chua lam duoc: Cau 10
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define MAX 1000

typedef struct MatHang {
    char mamathang[8];
    char tenmathang[30];
    double dongia;
    char xuatxu[30];
};

void NhapSoLuongMatHang (int &n) {
    printf("Nhap so luong mat hang: ");
    scanf("%i", &n);
}

void NhapMatHang (MatHang &mh) {
    printf("Nhap thong tin mat hang:\n");

    printf("Nhap ma mat hang: ");
    scanf("%s", &mh.mamathang);
    fflush(stdin);

    printf("Nhap ten mat hang: ");
    gets(mh.tenmathang);
    fflush(stdin);

    printf("Nhap don gia: ");
    scanf("%lf", &mh.dongia);
    fflush(stdin);

    printf("Nhap xuat xu: ");
    gets(mh.xuatxu);
}

void NhapDanhSachMatHang (MatHang mh[], int n) {
    for(int i = 0; i < n; i++) {
        NhapMatHang(mh[i]);
    }
}

void InHoaKyTuDau (char str[]) {
    str[0] = toupper(str[0]);
}

void XuatMatHang (MatHang mh) {
    printf("%-10s%-10s%-10.0lf%-10s\n", mh.mamathang, mh.tenmathang, mh.dongia, mh.xuatxu);
}

void XuatDanhSachMatHang (MatHang mh[], int n) {
    for(int i = 0; i < n; i++) {
        InHoaKyTuDau(mh[i].tenmathang);
        XuatMatHang(mh[i]);
    }
}

void InXuatXuMatHang (MatHang mh[], char xuatxu[], int n) {
    for(int i = 0; i < n; i++) {
        if(strcmp(mh[i].xuatxu, xuatxu) == 0) {
            XuatMatHang(mh[i]);
        }
    }
}

void TimKiemMatHangTheoMa (MatHang mh[], char mahang[], int n) {
    for(int i = 0; i < n; i++) {
        if(strcmp(mh[i].mamathang, mahang) == 0) {
            XuatMatHang(mh[i]);
        }
    }
}

void ThemMatHang (MatHang mh[], int &n) {
    NhapMatHang(mh[n]);
    n++;
}

int TimKiemXoa (MatHang mh[], char mahang[], int n) {
    for(int i = 0; i < n; i++) {
        if(strcmp(mh[i].mamathang, mahang) == 0) {
            return i;
        }
    }
    return -1;
}

void XoaMatHangTheoMaMatHang (MatHang mh[], int vt, int &n) {
    for(int i = vt; i < n-1; i++) {
        mh[i] = mh[i+1];
    }
    n--;
}

int DonGiaCaoNhatCuaCacMatHangCoXuatXuVietNam (MatHang mh[], int n, int max) {
    if(n == 0)
        return max;
    else {
        if(strcmp(mh[n-1].xuatxu, "Viet Nam") == 0 && mh[n-1].dongia > max) {
            max = mh[n-1].dongia;
        }
    }
    return DonGiaCaoNhatCuaCacMatHangCoXuatXuVietNam(mh, n-1, max);
}

int DemSoMatHangCoXuatXuVietNam (MatHang mh[], int n) {
    if(n == 0)
        return 0;

    int count = DemSoMatHangCoXuatXuVietNam(mh, n-1);

    if(strcmp(mh[n-1].xuatxu, "Viet Nam") == 0) {
        count++;
    }

    return count;
}

void XuatDanhSachMatHangXuatXuVietNam (MatHang *mh, int *arr, int count) {
    for (int i = 0; i < count; i++) {
        XuatMatHang(mh[i]);
    }
}

void LuuMatHangCoXuatXuVietNam (MatHang *mh, int n) {
    int *arr = (int*)malloc(n * sizeof(int));

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(mh[i].xuatxu, "Viet Nam") == 0) {
            arr[count++] = i;
        }
    }
    XuatDanhSachMatHangXuatXuVietNam(mh, arr, count);
    free(arr);
}


int main() {
    MatHang mh[MAX];
    int yc;
    int n;
    int SoLuongMatHang;
    char mahang[20];

        do {
        printf("\n1. Nhap thong tin cac mat hang");
        printf("\n2. Xuat thong tin cac mat hang");
        printf("\n3. In cac mat hang co xuat xu");
        printf("\n4. Tim thong tin mat hang bang cach nhap ma");
        printf("\n5. Them mat hang moi vao danh sach");
        printf("\n6. Xoa mat hang bang ma hang");
        printf("\n7. Gia tri cao nhat cua cac mat hang co xuat xu Viet Nam");
        printf("\n8. Dem cac mat hang co xuat xu Viet Nam");
        printf("\n9. Luu danh sach cac mat hang co xuat xu tu Viet Nam");
        printf("\n10. Sap xep danh sach cac mat hang tang dan theo don gia");
        printf("\n0. Thoat");
        printf("\nNhap yeu cau cua ban: ");
        scanf("%i", &yc);
        switch (yc)
            {
            case 1:
                NhapSoLuongMatHang(n);
                NhapDanhSachMatHang(mh, n);
                break;

            case 2:
                XuatDanhSachMatHang(mh, n);
                break;

            case 3:
                char xuatxu[20];
                printf("Nhap xuat xu can tim: ");
                fflush(stdin);
                gets(xuatxu);
                InXuatXuMatHang(mh, xuatxu, n);
                break;
            
            case 4:
                printf("Nhap ma mat hang can tim: ");
                fflush(stdin);
                gets(mahang);
                TimKiemMatHangTheoMa(mh, mahang, n);
                break;
            
            case 5:
                ThemMatHang(mh, n);
                break;

            case 6:
            int vt;
                printf("Nhap ma mat hang can xoa: ");
                fflush(stdin);
                gets(mahang);
                vt = TimKiemXoa(mh, mahang, n);
                if(vt == -1) {
                    printf("Khong tim thay\n");
                }
                else {
                    XoaMatHangTheoMaMatHang(mh, vt, n);
                    XuatDanhSachMatHang(mh, n);
                }
                break;
            
            case 7:
                SoLuongMatHang = sizeof(mh) / sizeof(MatHang);
                DonGiaCaoNhatCuaCacMatHangCoXuatXuVietNam(mh, SoLuongMatHang, 0);
                break;
            
            case 8:
                printf("Co %i mat hang co xuat xu tu Viet Nam", DemSoMatHangCoXuatXuVietNam(mh, n));
                break;

            case 9:
                LuuMatHangCoXuatXuVietNam(mh, n);
                break;
            
            case 10:
                break;

            default:
                break;
            }
    } while (yc);
}