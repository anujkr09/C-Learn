#include<stdio.h>
int main(){
    int a=10;
    int *p,**q,***r;
    p=&a;
    q=&p;
    r=&q;
printf("\n%d",a);  //  = 10
printf("\n%d",&a);    //  address of a
printf("\n%d",p);    //in the p value of &a
printf("\n%d",&p);    //address of p
printf("\n%d",*p);    // value of a=10
printf("\n%d",q);     //in the value of &p
printf("\n%d",&q);    // address of q
printf("\n%d",*q);    //  value at &a
printf("\n%d",**q);   // value at a=10
printf("\n%d",r);     // in the value of &q
printf("\n%d",&r);    // address of r
printf("\n%d",*r);    // value at &q
printf("\n%d",**r);   // value at &p
printf("\n%d",***r);   // value at a=10
return 0;
}