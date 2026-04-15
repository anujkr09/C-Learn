#include<stdio.h>
void england(){
    printf("You are in England\n");    //6
    return;     //7
}
void austrelia(){
    printf("You are in Audtrelia\n");  //4
    england();  //calling england     //5
    return;     //8
}
void india(){
    printf("You are in India\n");   // 2
    austrelia(); //calling austrelia  //3
    return;     //9
}
int main(){
    india();   //calling india    //line 1
    return 0;     //10
}