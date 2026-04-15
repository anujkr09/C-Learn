#include<stdio.h>
int add(int,int);
int main(){
    int a,b;
    printf("Enter two no. :");
    scanf("%d %d",&a,&b);
    a=add(a,b);
    printf("%d",a);
    return 0;
}
int add(int x,int y){
    if(y==0)
    
    return x;

    else{
        add(++x,--y);
    }
}