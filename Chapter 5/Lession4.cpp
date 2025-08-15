#include <stdio.h>
#define MAX 1000

struct HangHoa {
    char mahanghoa[5];
    int soluong;
    float dongia;
};

void NhapSoLuongHangHoa (int &n) {
    printf("Nhap so luong hang hoa: ");
    scanf("%i", &n);
}

void NhapHangHoa (HangHoa &hh) {
    printf("Nhap thong tin hang hoa:\n");

    printf("Nhap ma hang hoa: ");
    scanf("%s", hh.mahanghoa);
    fflush(stdin);

    printf("Nhap so luong: ");
    scanf("%i", &hh.soluong);
    fflush(stdin);

    printf("Nhap don gia: ");
    scanf("%f", &hh.dongia);
}

void NhapDanhSachHangHoa (HangHoa hh[], int n) {
    for(int i = 0; i< n; i++) {
        NhapHangHoa(hh[i]);
    }
}

void XuatHangHoa (HangHoa hh) {                                                                                                                                                                     
    printf("%-10s%-10i%-10.0f%-10.0f\n", hh.mahanghoa, hh.soluong, hh.dongia, (hh.soluong*hh.dongia));
}

void XuatDanhSachHangHoa (HangHoa hh[], int n) {
    for (int i = 0; i < n; i++) {
        XuatHangHoa(hh[i]);
    }
}

void GhiFile () {
    FILE *file = fopen("Lession4.txt", "wt");
    if(file == NULL) {
        printf("Error!");
        return;
    }
    int n;
    HangHoa hh[MAX];
    NhapSoLuongHangHoa(n);
    NhapDanhSachHangHoa(hh, n);
    XuatDanhSachHangHoa(hh, n);
    fclose(file);
}

void DocFile() {
    FILE *file = fopen("Lession4.txt", "rt");
    if(file == NULL) {
        printf("Error!");
        return;
    }
    char tmp[101];
    fclose(file);
    while(!feof(file)) {
        fgets(tmp, 1001, file);
        printf("%s", tmp);
    }
}

int main() {
    GhiFile();
}