#include <stdio.h>
#include <stdlib.h>
void nhapMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", arr + i);
    }
}
void hienThiMang(int *arr, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
int tinhTong(int *arr, int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += *(arr + i);
    }
    return tong;
}
int timMax(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}
int main() {
    int *arr = NULL;
    int n = 0, luaChon;
    while (1) {
        printf("=================== MENU =================\n");
        printf("|1. Nhap vao so phan tu va tung phan tu   |\n");
        printf("|2. Hien thi cac phan tu trong mang       |\n");
        printf("|3. Tinh do dai mang                      |\n");
        printf("|4. Tinh tong cac phan tu trong mang      |\n");
        printf("|5. Hien thi phan tu lon nhat             |\n");
        printf("|6. Thoat                                 |\n");
        printf("===========================================\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon);
        switch (luaChon) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                arr = (int *)malloc(n * sizeof(int));
                if (arr == NULL) {
                    printf("Khong du bo nho!\n");
                    exit(1);
                }
                nhapMang(arr, n);
                break;
            case 2:
                if (arr != NULL) {
                    hienThiMang(arr, n);
                } else {
                    printf("Mang chua duoc khoi tao!\n");
                }
                break;
            case 3:
                printf("Do dai mang: %d\n", n);
                break;
            case 4:
                if (arr != NULL) {
                    printf("Tong cac phan tu: %d\n", tinhTong(arr, n));
                } else {
                    printf("Mang chua duoc khoi tao!\n");
                }
                break;
            case 5:
                if (arr != NULL) {
                    printf("Phan tu lon nhat: %d\n", timMax(arr, n));
                } else {
                    printf("Mang chua duoc khoi tao!\n");
                }
                break;
            case 6:
                free(arr);
                printf("Thoat chuong trinh.\n");
                return 0;
            default:
                printf("Lua chon khong hop le!\n");
        }
    }
}