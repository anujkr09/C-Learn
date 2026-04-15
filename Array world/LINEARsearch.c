#include<stdio.h>
int main(){
    int arr[10],x,i;
    for(int i=0;i<=9;i++){
        printf("Enter the element :");
        scanf("%d",&arr[i]);
    }
    printf("Enter element you want to search :");
    scanf("%d",&x);
    for(int i=0;i<=9;i++){
        if(arr[i]==x){
            break;
        }
    }
    if(i==10){
        printf("Element is not present");
    }
    else{
        printf("Element is at %d position",i++);
    }
    return 0;
}