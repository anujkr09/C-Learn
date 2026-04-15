// #include<stdio.h>
// void fun(int x[]){
//      x[0]=10;
//      return;
// }
// int main(){
//     int arr[4] ={1,4,5,6};
//     printf("%d\n",arr[0]);
//     fun(arr);
//     printf("%d\n",arr[0]);
//     return 0;
// }
#include<stdio.h>
void fun(int x[]){
    int temp =x[0];
    x[0]=x[1];
    x[1]=temp;
    return;
}
int main(){
    int arr[2]={1,2};
    printf("%d %d\n",arr[0],arr[1]);
    fun(arr);
    printf("%d %d\n",arr[0],arr[1]);
    return 0;
}