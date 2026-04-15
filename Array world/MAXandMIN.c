#include<stdio.h>
int main(){
    int arr[10],max,min;
    printf("Enter the element:");
    for(int i=0;i<=9;i++){
        scanf("%d",&arr[i]);
    }
    max=arr[0];
    min=arr[0];
    for(int i=0;i<=9;i++){
        if(arr[i]>max){
            max=arr[i];
        }
        else {
            if(arr[i]<min){
                min=arr[i];
            }
        }
    }
     printf("%d is minimun and %d is maximum",min,max);
    return 0;
}