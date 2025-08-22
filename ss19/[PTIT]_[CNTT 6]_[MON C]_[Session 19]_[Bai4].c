    #include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool laSoNguyenTo(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

void nhapMang(int **arr, int *n) {
    printf("Nhập số phần tử: ");
    scanf("%d", n);

    *arr = (int *)malloc(*n * sizeof(int));
    if (*arr == NULL) {
        printf("Không thể cấp phát bộ nhớ!\n");
        exit(1);
    }

    printf("Nhập các phần tử:\n");
    for (int i = 0; i < *n; i++) {
        printf("Phần tử [%d]: ", i);
        scanf("%d", (*arr + i));
    }
}

void inSoChan(int *arr, int n) {
    printf("Các số chẵn trong mảng: ");
    for (int i = 0; i < n; i++)
        if (*(arr + i) % 2 == 0)
            printf("%d ", *(arr + i));
    printf("\n");
}

void inSoNguyenTo(int *arr, int n) {
    printf("Các số nguyên tố trong mảng: ");
    for (int i = 0; i < n; i++)
        if (laSoNguyenTo(*(arr + i)))
            printf("%d ", *(arr + i));
    printf("\n");
}

void daoNguocMang(int *arr, int n) {
    printf("Mảng sau khi đảo ngược: ");
    for (int i = n - 1; i >= 0; i--)
        printf("%d ", *(arr + i));
    printf("\n");
}

void sapXepTang(int *arr, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
    printf("Mảng sau khi sắp xếp tăng dần: ");
    for (int i = 0; i < n; i++)
        printf("%d ", *(arr + i));
    printf("\n");
}

void sapXepGiam(int *arr, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
    printf("Mảng sau khi sắp xếp giảm dần: ");
    for (int i = 0; i < n; i++)
        printf("%d ", *(arr + i));
    printf("\n");
}

void timKiem(int *arr, int n) {
    int x, found = 0;
    printf("Nhập phần tử cần tìm: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("Tìm thấy %d tại vị trí %d\n", x, i);
            found = 1;
        }
    }
    if (!found)
        printf("Không tìm thấy phần tử %d trong mảng.\n", x);
}

int main() {
    int *mang = NULL;
    int n = 0, luaChon;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhập vào số phần tử và từng phần tử\n");
        printf("2. In ra các phần tử là số chẵn\n");
        printf("3. In ra các phần tử là số nguyên tố\n");
        printf("4. Đảo ngược mảng\n");
        printf("5. Sắp xếp mảng\n");
        printf("6. Nhập vào một phần tử và tìm kiếm\n");
        printf("7. Thoát\n");
        printf("Lựa chọn của bạn: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                if (mang != NULL) free(mang);
                nhapMang(&mang, &n);
                break;
            case 2:
                inSoChan(mang, n);
                break;
            case 3:
                inSoNguyenTo(mang, n);
                break;
            case 4:
                daoNguocMang(mang, n);
                break;
            case 5: {
                int subChoice;
                printf("  1. Sắp xếp tăng dần\n");
                printf("  2. Sắp xếp giảm dần\n");
                printf("  Lựa chọn của bạn: ");
                scanf("%d", &subChoice);
                if (subChoice == 1)
                    sapXepTang(mang, n);
                else if (subChoice == 2)
                    sapXepGiam(mang, n);
                else
                    printf("Lựa chọn không hợp lệ!\n");
                break;
            }
            case 6:
                timKiem(mang, n);
                break;
            case 7:
                printf("Thoát chương trình.\n");
                break;
            default:
                printf("Lựa chọn không hợp lệ!\n");
        }
    } while (luaChon != 7);

    if (mang != NULL) free(mang);
    return 0;
}