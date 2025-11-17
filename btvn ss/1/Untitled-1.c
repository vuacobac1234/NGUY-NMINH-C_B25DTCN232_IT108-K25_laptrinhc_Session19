#include<stdio.h>
void findMax(int *arr,int n,int *max){
    *max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>*max){
            *max=arr[i];
        }
    }
}
int main(){
    int max;
    int n;
    printf("nhap so phan tu cua mang: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("nhap phan tu thu %d: ",i+1);
        scanf("%d",&arr[i]);
    }
    findMax(arr,n,&max);
    printf("phan tu lon nhat cua mang la: %d",max);
}