#include <stdio.h>
#include <stdlib.h>

int Ackermann (int a, int b) {
    if(a==0) {
        return b+1;
    }
    else if (a > 0 && b == 0) {
        return Ackermann(a-1 ,1);
    }
    else if (a > 0 && b > 0) {
        return Ackermann(a-1, Ackermann(a, b-1));
    }
}

int DemSoLanGoiDeQuy (int a, int b) {
    if(a==0) {
        return 1;
    }
    else if (a > 0 && b == 0) {
        return 1 + DemSoLanGoiDeQuy(a-1 ,1);
    }
    else if (a > 0 && b > 0) {
        return 1 + DemSoLanGoiDeQuy(a, b-1) + DemSoLanGoiDeQuy(a-1, Ackermann(a, b-1));
    }
}

int main() {
    int a, b;
    printf("Nhap a: ");
    scanf("%i", &a);
    printf("Nhap b: ");
    scanf("%i", &b);
    printf("Ackermann(%i, %i): %i", a, b, Ackermann(a, b));
    printf("\nSo lan goi de quy: %i lan", DemSoLanGoiDeQuy(a, b));
}