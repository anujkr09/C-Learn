#include<stdio.h>
int main(){
    int arr[10]={0},n,i=0,r;
    printf("Enter the value:");
    scanf("%d",&n);
    while(n>0){
        r=n%2;
        arr[i]=r;
        i++;
        n=n/2;
    }
    for(i=9;i>=0;i--){
        printf("%d",arr[i]);
    }
    return 0;
}