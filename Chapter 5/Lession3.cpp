#include <stdio.h>
#include <string.h>
#define MAX 101

void GhiNguyenAm (char a[]) {
    int i = 0;
    FILE *file = fopen("Lession3.txt", "wt");
    if(file == NULL) {
        printf("Error!");
        return;
    }
    while(a[i] != '\0') {
        if(a[i] == 'a' || a[i] == 'o' || a[i] == 'e' || a[i] == 'u' || a[i] == 'i') {
            fprintf(file, "%2c", a[i]);
        }
        i++;
    }
    fclose(file);
}

void DocNguyenAm (char a[]) {
    FILE *file = fopen("Lession3.txt", "rt");
    if(file == NULL) {
        printf("Error!");
        return;
    }
    fgets(a, 101, file);
    fclose(file);
}

int main() {
    char a[MAX];

    printf("Nhap chuoi: ");
    gets(a);

    GhiNguyenAm(a);
    
    char c[MAX] = "";

    DocNguyenAm(c);

    if(strlen(c) > 0) {
        printf("%s", c);
    }
}