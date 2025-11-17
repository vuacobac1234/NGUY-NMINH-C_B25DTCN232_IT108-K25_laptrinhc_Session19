#include<stdio.h>
void countEvenOdd(int arr[], int size, int *evenCount, int *oddCount) {
    *evenCount = 0;
    *oddCount = 0;
    for(int i = 0; i < size; i++) {
        if(arr[i] % 2 == 0) {
            (*evenCount)++;
        } else {
            (*oddCount)++;
        }
    }
}
int main(){
    int arr[]={11,34,6,2,536,84,73,235,64};
    int size = sizeof(arr)/sizeof(arr[0]);
    int evenCount, oddCount;
    countEvenOdd(arr, size, &evenCount, &oddCount);
    printf("so luong so chan trong mang la: %d\n", evenCount);
    printf("so luong so le trong mang la: %d\n", oddCount);
    return 0;
}