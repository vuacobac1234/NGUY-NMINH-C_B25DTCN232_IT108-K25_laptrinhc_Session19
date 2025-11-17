#include <stdio.h>
void countValue(int arr[], int size, int value, int *count) {
    *count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            (*count)++;
        }
    }
}
int main() {
    int arr[] = {1, 2, 3, 2, 4, 2, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int value = 2;
    int count = 0;
    countValue(arr, size, value, &count);
    printf("gia tri %d xuat hien %d lan trong mang.\n", value, count);
    return 0;
}