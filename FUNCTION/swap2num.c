#include<stdio.h>
int main()
{
    int a;
    printf("Enter a :");
    scanf("%d",&a);
    int b;
    printf("Enter b :");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("The value a is %d\n",a);
    printf("The value b is %d\n",b);
    return 0;
}