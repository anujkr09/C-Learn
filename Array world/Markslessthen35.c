#include<stdio.h>
int main(){
    //int marks[10];
    int marks[10]={95,90,31,25,100,50,65,89,97,30};
    for(int i=0;i<10;i++){
       // printf(" Enter marks number %d\n",i+1);
        //scanf("%d",&marks[i]);
        if(marks[i]<35){
           // printf("%d ",marks[i]);  //for array
            printf("%d ",i);    //for index array
        }
    }
    return 0;
}