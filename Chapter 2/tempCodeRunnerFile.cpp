#include <stdio.h>
#include <string.h>

void left(char a[], int n, char result[]) {
    int i;
    for (i = 0; i < n && a[i] != NULL; i++) {
        result[i] = a[i];
    }
    result[i] = NULL;
}

void right(char a[], int n, char result[]) {
    int i;
    if (n >= strlen(a)) {
        strcpy(result, a);
    }
    else {
        for (i = 0; i < n; i++) {
            result[i] = a[strlen(a) - n + i];
        }
        result[i] = NULL;
    }
}

int main() {
    char a[100], result_left[100], result_right[100];
    int n_left, n_right;

    printf("Nhap chuoi: ");
    gets(a);
    fflush(stdin);

    printf("Chuoi goc: [%s]\n", a);

    printf("Nhap so ky tu can trich xuat cho left: ");
    scanf("%i", &n_left);
    printf("Nhap so ky tu can trich xuat cho right: ");
    scanf("%i", &n_right);

    left(a, n_left, result_left);
    printf("left(%s, %i) = %s\n", a, n_left, result_left);
    right(a, n_right, result_right);
    printf("right(%s, %i) = %s\n", a, n_right, result_right);
}