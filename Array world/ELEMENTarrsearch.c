#include<stdio.h>
int main(){
    int arr[10],s,x=0,k;
    for(int i=0;i<=9;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enetr element you want to search :");
    scanf("%d",&s);
    for(int i=0;i<=9;i++)
{
    if(arr[i]==s){
        x=1;
        //printf("%d,",i++); //all elements present in index
        k=i+1;  //for last index
    }
}
if(x==0){
    printf("Element not found");
}
else
{
    printf("%d",k);
}
return 0;
}