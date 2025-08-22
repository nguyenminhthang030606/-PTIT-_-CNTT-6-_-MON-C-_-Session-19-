#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAX 1000

void nhapChuoi(char **str) {
    char temp[MAX];
    printf("Nhap chuoi: ");
    fflush(stdin);
    fgets(temp, MAX, stdin);
    temp[strcspn(temp, "\n")] = '\0';
    *str = (char *)malloc(strlen(temp) + 1);
    if (*str == NULL) {
        printf("Khong the cap phat bo nho\n");
        exit(1);
    }
    strcpy(*str, temp);
}
void inChuoi(char *str) {
    if (str == NULL) {
        printf("Chua co chuoi nao duoc nhap\n");
        return;
    }
    printf("Chuoi vua nhap: %s\n", str);
}
void demChuCai(char *str) {
    int count = 0;
    while (*str) {
        if (isalpha(*str)) count++;
        str++;
    }
    printf("So luong chu cai: %d\n", count);
}

void demChuSo(char *str) {
    int count = 0;
    while (*str) {
        if (isdigit(*str)) count++;
        str++;
    }
    printf("So luong chu so: %d\n", count);
}

void demKyTuDacBiet(char *str) {
    int count = 0;
    while (*str) {
        if (!isalnum(*str) && !isspace(*str)) count++;
        str++;
    }
    printf("So luong ky tu dac biet: %d\n", count);
}

int main() {
    char *chuoi = NULL;
    int luaChon;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhap vao chuoi\n");
        printf("2. In ra chuoi\n");
        printf("3. Dem so luong chu cai\n");
        printf("4. Dem so luong chu so\n");
        printf("5. Dem so luong ky tu dac biet\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                if (chuoi != NULL) free(chuoi);
                nhapChuoi(&chuoi);
                break;
            case 2:
                inChuoi(chuoi);
                break;
            case 3:
                demChuCai(chuoi);
                break;
            case 4:
                demChuSo(chuoi);
                break;
            case 5:
                demKyTuDacBiet(chuoi);
                break;
            case 6:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (luaChon != 6);

    if (chuoi != NULL) free(chuoi);
    return 0;
}