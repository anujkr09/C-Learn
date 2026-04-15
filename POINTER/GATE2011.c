#include<stdio.h>
#include<string.h>
int main(){
char c[1000]="GATE2011";
char *p=c;
printf("%s",p+p[3]-p[1]);
return 0;
}
