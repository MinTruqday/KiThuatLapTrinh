#include <stdio.h>
#include <ctype.h>
#include <string.h>

void XoaKhoangTrangThua(char *a) {
    int length = strlen(a);
    while (a[0] == ' ') {
        for (int i = 0; i < length; i++) {
            a[i] = a[i + 1];
        }
        length--;
    }
    while (a[length - 1] == ' ') {
        a[length - 1] = NULL;
        length--;
    }
    for (int i = 0; i < length; i++) {
        if (a[i] == ' ' && a[i + 1] == ' ') {
            for (int j = i; j < length; j++) {
                a[j] = a[j + 1];
            }
            length--;
            i--;
        }
    }
}

void InHoaDauTu(char *a) {
    int length = strlen(a);
    if (a[0] >= 'a' && a[0] <= 'z') {
        a[0] -= 32;
    }
    for (int i = 1; i < length; i++) {
        if (a[i - 1] == ' ' && a[i] >= 'a' && a[i] <= 'z') {
            a[i] -= 32;
        }
    }
}

int main() {
    char a[100];

    printf("Nhap chuoi: ");
    gets(a);
    fflush(stdin);
    
    XoaKhoangTrangThua(a);
    printf("Chuoi sau khi loai bo khoang trang thua: %s\n", a);

    InHoaDauTu(a);
    printf("Chuoi sau khi in hoa dau tu: %s\n", a);
}