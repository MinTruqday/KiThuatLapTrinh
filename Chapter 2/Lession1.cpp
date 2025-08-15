#include <stdio.h>
#include <string.h>

void Input (char a[]) {
    printf("Nhap chuoi: ");
    gets(a);
    fflush(stdin);
}

void Output (char a[]) {
    printf("Chuoi: %s\n", a);
}

void PrintLength (char a[]) {
    printf("Do dai cua chuoi: %lu\n", strlen(a));
}

void CompareString (char a[], char b[]) {
    if (strcmp(a, b) == 0) {
        printf("Hai chuoi giong nhau\n");
    }
    else if (strcmp(a, b) < 0) {
        printf("Chuoi s1 nam truoc chuoi s2 trong bang chu cai\n");
    }
    else {
        printf("Chuoi s1 nam sau chuoi s2 trong bang chu cai\n");
    }
}

void ConcatenateString(char a[], char b[]) {
    strcat(a, b);
    printf("Chuoi sau khi noi s2 vao s1: %s\n", a);
}

void CheckContain(char a[], char b[]) {
    if (strstr(a, b) != NULL) {
        printf("Chuoi s1 chua chuoi s2\n");
    }
    else {
        printf("Chuoi s1 khong chua chuoi s2\n");
    }
}

void CheckContainOpposite(char a[], char b[]) {
    if (strstr(b, a) != NULL) {
        printf("Chuoi s2 chua chuoi s1\n");
    }
    else {
        printf("chuoi s2 khong chua chuoi s1\n");
    }
}

int main() {
    char s1[100], s2[100];

    Input(s1);
    Input(s2);

    Output(s1);
    Output(s2);

    PrintLength(s1);
    PrintLength(s2);

    CompareString(s1, s2);

    ConcatenateString(s1, s2);

    CheckContain(s1, s2);

    CheckContainOpposite(s1, s2);
}