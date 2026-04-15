#include<stdio.h>
#include<math.h>
int main(){
    int arr[10],n1,n2,digit=0,r,i=0,rev=0;
    printf("Enter elements :");
    scanf("%d",&n1);
    n2=n1;
    while(n2>0){
        n2=n2/10;
        digit++;
    }
    n2=n1;
    while(n2>0){
        r=n2%10;
        arr[i]=r;
        i++;
        n2=n2/10;
    }
    for(int i=0;i<digit;i++){
        rev=rev+arr[i]*pow(10,digit-1-i);
    }
    printf("%d",rev);
return 0;
}