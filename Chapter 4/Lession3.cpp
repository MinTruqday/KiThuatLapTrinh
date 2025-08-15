#include <stdio.h>
#include <stdlib.h>

int TinhTongSoNguyen (int n) {
    if(n==0) {
        return n;
    }
    else {
        return (n%10) + TinhTongSoNguyen(n/10);
    }
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%i", &n);
    printf("Tong chu so cua mot so nguyen: %i", TinhTongSoNguyen(n));
}