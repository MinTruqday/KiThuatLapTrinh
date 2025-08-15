#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Student {
    char name[32];
    char address[32];
    float point;
};

void DocFile () {
    Student st;;
    int kt = 0;
    FILE *file = fopen("FinalTest1Part2.txt", "rt");
    if(file == NULL) {
        printf("Error!");
        return;
    }
    else {
        while(fscanf(file, "%[^:]:%[^:]:%u[^\n]", st.name, st.address, &st.point) == 3) {
            kt++;
        }
        fclose(file);
    }
}


int DemSoLuongSinhVienCoDiemSoLonHon8(Student st[], int n) {
    int count = 0;
    for(int i = 0; i < n; i++) {
        if(st[i].point > 8) {
            count++;
        }
    }
    return count;
}

void LietKeSinhVienCoDiaChiOGoVap (Student st, int n) {
    for(int i = 0; i < n; i++) {
        if(strcmp(st[i].address, "Go Vap") == 0) {
            XuatFile();
        }
    }
}

int main() {
    DocFile();
}
