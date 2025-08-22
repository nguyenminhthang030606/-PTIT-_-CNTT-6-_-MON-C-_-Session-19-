#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 1000

void nhapChuoi(char **str) {
    char temp[MAX];
    printf("Nhập chuỗi: ");
    fflush(stdin);
    fgets(temp, MAX, stdin);
    temp[strcspn(temp, "\n")] = '\0';

    *str = (char *)malloc(strlen(temp) + 1);
    if (*str == NULL) {
        printf("Không thể cấp phát bộ nhớ!\n");
        exit(1);
    }
    strcpy(*str, temp);
}

void inChuoiDaoNguoc(char *str) {
    if (str == NULL) {
        printf("Chưa có chuỗi nào được nhập!\n");
        return;
    }
    int len = strlen(str);
    printf("Chuỗi đảo ngược: ");
    for (char *p = str + len - 1; p >= str; p--) {
        putchar(*p);
    }
    printf("\n");
}

void demSoTu(char *str) {
    if (str == NULL) {
        printf("Chưa có chuỗi nào được nhập!\n");
        return;
    }
    int count = 0;
    int inWord = 0;
    while (*str) {
        if (!isspace(*str) && inWord == 0) {
            count++;
            inWord = 1;
        } else if (isspace(*str)) {
            inWord = 0;
        }
        str++;
    }
    printf("Số lượng từ: %d\n", count);
}

void soSanhChuoi(char *str) {
    if (str == NULL) {
        printf("Chưa có chuỗi nào được nhập!\n");
        return;
    }
    char temp[MAX];
    printf("Nhập chuỗi khác để so sánh: ");
    fflush(stdin);
    fgets(temp, MAX, stdin);
    temp[strcspn(temp, "\n")] = '\0';
    int len1 = strlen(str);
    int len2 = strlen(temp);
    if (len2 > len1)
        printf("Chuỗi mới dài hơn chuỗi ban đầu.\n");
    else if (len2 < len1)
        printf("Chuỗi mới ngắn hơn chuỗi ban đầu.\n");
    else
        printf("Hai chuỗi có độ dài bằng nhau.\n");
}

void inHoaChuoi(char *str) {
    if (str == NULL) {
        printf("Chưa có chuỗi nào được nhập!\n");
        return;
    }
    printf("Chuỗi in hoa: ");
    while (*str) {
        putchar(toupper(*str));
        str++;
    }
    printf("\n");
}

void themChuoi(char **str) {
    if (*str == NULL) {
        printf("Chưa có chuỗi nào được nhập!\n");
        return;
    }
    char temp[MAX];
    printf("Nhập chuỗi để thêm: ");
    fflush(stdin);
    fgets(temp, MAX, stdin);
    temp[strcspn(temp, "\n")] = '\0';

    int len1 = strlen(*str);
    int len2 = strlen(temp);

    *str = (char *)realloc(*str, len1 + len2 + 2); // +1 for space or null
    if (*str == NULL) {
        printf("Không thể cấp phát lại bộ nhớ!\n");
        exit(1);
    }

    strcat(*str, " ");
    strcat(*str, temp);

    printf("Chuỗi sau khi thêm: %s\n", *str);
}

int main() {
    char *chuoi = NULL;
    int luaChon;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhập vào chuỗi\n");
        printf("2. In ra chuỗi đảo ngược\n");
        printf("3. Đếm số lượng từ trong chuỗi\n");
        printf("4. Nhập chuỗi khác và so sánh\n");
        printf("5. In hoa tất cả chữ cái trong chuỗi\n");
        printf("6. Nhập chuỗi khác và thêm vào chuỗi ban đầu\n");
        printf("7. Thoát\n");
        printf("Lựa chọn của bạn: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                if (chuoi != NULL) free(chuoi);
                nhapChuoi(&chuoi);
                break;
            case 2:
                inChuoiDaoNguoc(chuoi);
                break;
            case 3:
                demSoTu(chuoi);
                break;
            case 4:
                soSanhChuoi(chuoi);
                break;
            case 5:
                inHoaChuoi(chuoi);
                break;
            case 6:
                themChuoi(&chuoi);
                break;
            case 7:
                printf("Thoát chương trình.\n");
                break;
            default:
                printf("Lựa chọn không hợp lệ!\n");
        }
    } while (luaChon != 7);

    if (chuoi != NULL) free(chuoi);
    return 0;
}