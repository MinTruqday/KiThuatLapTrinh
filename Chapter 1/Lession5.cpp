#include <stdio.h>
#define maxn 100

void NhapGiaTri (int *a, int *pn) {
    *pn = 0;
    printf("Enter maximum %i elements, 0 for termination\n", maxn);
    int x;
    do {
        scanf("%i", &x);
        if(x != 0)
            a[(*pn)++] = x;
    }
    while(x != 0 && *pn < maxn);
}

void XuatGiaTri (int *a, int n)
{
    for(int i = 0; i < n; i++) {
        if(*(a+i) >= 0)
            printf("%2i", *(a+i));
    }
}

int GiaTriLonNhat (int *a, int n) {
    int max = a[0];
    for(int i = 1; i < n; i++) {
        if(max < *(a+i)) {
            max = *(a+i);
        }
    }
    return max;
}

void XuatGiaTriChan (int *a, int n)
{
    for(int i = 0; i< n; i++) {
        if(*(a+i) % 2 ==0) {
            printf("%2i", *(a+i));
        }
    }

}

int main() {
    int a[maxn];
    int n;
    int maxval;

    NhapGiaTri(a, &n);

    maxval = GiaTriLonNhat(a, n);
    printf("\nMax value: %i", maxval);

    printf("\nInputted array: ");
    XuatGiaTri(a, n);

    printf("\nEven values in array: ");
    XuatGiaTriChan(a, n);
}