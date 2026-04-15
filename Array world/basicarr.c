#include<stdio.h>
int main(){
    int arr[5];
    for(int i=0;i<=4;i++){
     int a =i+1;
     printf("Enter element number %d\n",a);
     scanf("%d",&arr[i]);

    }
    printf("%d ",arr[1]);

    //float arr[4]; ={1.2,3.2,5.2,8.9,7.1};
    //printf("%f",arr[2]);
    //char arr[3] ={'a','s','%'};
    //printf("%c",arr[1]);

    return 0;
}