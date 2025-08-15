#include <stdio.h>
#include <stdlib.h>

long TinhDanSoTheGioi (int n) {
    if(n == 0) {
        return 8000000000;
    }
    else {
        return TinhDanSoTheGioi(n-1) + TinhDanSoTheGioi(n-1)*0.025;
    }
}

int main() {
    int n;
    do {
        printf("Nhap nam: ");
        scanf("%i", &n);
    } while(n < 0 || n > 10);
    printf("Dan so the gioi nam 2018: %ld nguoi", TinhDanSoTheGioi(n));
}