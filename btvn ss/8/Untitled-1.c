#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
bool isPrime(int num) {
    if (num < 2) return false;
    for (int i = 2; i * i <= num; i++)
        if (num % i == 0) return false;
    return true;
}
void nhapMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", arr + i);
    }
}
void inSoChan(int *arr, int n) {
    for (int i = 0; i < n; i++)
        if (*(arr + i) % 2 == 0)
            printf("%d ", *(arr + i));
    printf("\n");
}
void inSoNguyenTo(int *arr, int n) {
    for (int i = 0; i < n; i++)
        if (isPrime(*(arr + i)))
            printf("%d ", *(arr + i));
    printf("\n");
}
void daoNguocMang(int *arr, int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + n - 1 - i);
        *(arr + n - 1 - i) = temp;
    }
}
void sapXepTang(int *arr, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
}
void sapXepGiam(int *arr, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
}
void timKiem(int *arr, int n, int x) {
    for (int i = 0; i < n; i++)
        if (*(arr + i) == x)
            printf("Tim thay %d tai vi tri %d\n", x, i);
}
void hienThiMang(int *arr, int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", *(arr + i));
    printf("\n");
}
int main() {
    int *arr = NULL;
    int n = 0, luaChon;
    while (1) {
        printf("=======================MENU======================\n");
        printf("|1. Nhap vao so phan tu va tung phan tu         |\n");
        printf("|2. In ra cac phan tu la so chan                |\n");
        printf("|3. In ra cac phan tu la so nguyen to           |\n");
        printf("|4. Dao nguoc mang                              |\n");
        printf("|5. Sap xep mang                                |\n");
        printf("|6. Tim kiem phan tu                            |\n");
        printf("|7. Thoat                                       |\n");
        printf("=================================================\n");
        printf("Lua chon: ");
        scanf("%d", &luaChon);
        switch (luaChon) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                arr = (int *)malloc(n * sizeof(int));
                nhapMang(arr, n);
                break;
            case 2:
                inSoChan(arr, n);
                break;
            case 3:
                inSoNguyenTo(arr, n);
                break;
            case 4:
                daoNguocMang(arr, n);
                hienThiMang(arr, n);
                break;
            case 5:
                printf("1. Tang dan\n2. Giam dan\nChon: ");
                int sub;
                scanf("%d", &sub);
                if (sub == 1) sapXepTang(arr, n);
                else if (sub == 2) sapXepGiam(arr, n);
                hienThiMang(arr, n);
                break;
            case 6:
                printf("Nhap gia tri can tim: ");
                int x;
                scanf("%d", &x);
                timKiem(arr, n, x);
                break;
            case 7:
                free(arr);
                return 0;
        }
    }
}