#include <stdio.h>
#include <stdlib.h>

void ThapHanoi (int n, char A, char B, char C) {
    if(n==1) {
        printf("[%c] -> [%c]\n", A, C);
    }
    else {
        ThapHanoi(n-1, A, C, B);
        ThapHanoi(1, A, B, C);
        ThapHanoi(n-1, B, A, C);
    }
}

int main() {
    int n;
    char A = '1';
    char B = '2';
    char C = '3';
    do {
        printf("Nhap n: ");
        scanf("%i", &n);
    } while(n < 0 || n > 10);
    ThapHanoi(n, A, B, C);
}