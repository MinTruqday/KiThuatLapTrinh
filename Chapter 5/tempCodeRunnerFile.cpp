#include <stdio.h>
#define MAX 3

struct Person {
    unsigned int code;
    char name[32];
    char address[32];
    char bitrthday[9];
};

void DocFile () {
    Person ps;
    int kt = 0;
    FILE *file = fopen("Lession5.txt", "rt");
    if(file == NULL) {
        printf("Error!");
        return;
    }
    else {
        while(fscanf(file, "%u:%[^,],%[^:]:%[^\n]", &ps.code, ps.name, ps.address, ps.bitrthday) == 4) {
                    kt++;
        }
        fclose(file);
    }
}

void InFile () {
    Person ps;
    int n = 2;
    FILE *file = fopen("Lession5.txt", "rt");
    if(file == NULL) {
        printf("Error!");
        return;
    }
    else {
        for(int i = 0; i < n; i++) {
            fscanf(file, "%u:%[^,],%[^:]:%[^\n]", &ps.code, ps.name, ps.address, ps.bitrthday);
            printf("%-10s\t\t\t\t[Code: %u]\n", ps.name, ps.code);
            printf("\tAddress: [%s]\n", ps.address);
            printf("\tBirthday: [%s]\n", ps.bitrthday);
        }
        fclose(file);
    }
}

int main() {
    DocFile();
    InFile();
}