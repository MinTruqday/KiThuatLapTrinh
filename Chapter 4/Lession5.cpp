#include <stdio.h>
#include <stdlib.h>

int UocChungLonNhat (int a, int b) {
    if(b==0) {
        return a;
    }
    else {
        return UocChungLonNhat(b, a % b);
    }
}

int BoiChungNhoNhat (int a, int b) {
    return (a * b) / UocChungLonNhat(a, b);
}

int main() {
    int a, b;
    printf("Nhap a: ");
    scanf("%i", &a);
    printf("Nhap b: ");
    scanf("%i", &b);
    printf("Uoc chung lon nhat cua %i va %i: %i", a, b, UocChungLonNhat(a, b));
    printf("\nBoi chung nho nhat cua %i va %i: %i", a, b, BoiChungNhoNhat(a, b));
}