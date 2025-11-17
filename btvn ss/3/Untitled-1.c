#include <stdio.h>
void average(int *arr,int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    float average =(float)sum/n;
    printf("gia tri trung binh cua mang la : %.2f\n",average);
}
int main(){
    int n;
    printf("nhap so phan tu cua mang: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("nhap phan tu thu %d: ",i+1);
        scanf("%d",&arr[i]);
    }
    average(arr,n);
    return 0;
}