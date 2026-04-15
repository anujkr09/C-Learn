// #include<stdio.h>
// int main(){
//     int arr[10]={0,0,1,1,3,2,2,1,3,9};
//     for(int i=0;i<=9;i++){
//         int count = 0;
//         for(int j=i;j<=9;j++){
//           if(arr[i]==arr[j]){
//             count++;
//           }
//         }
//         printf("%d Element is repeated %d times\n",arr[i],count);
//     }
//     return 0;
// }
#include <stdio.h>

int main() {
    int arr[10], b[201] = {0};
    for (int i = 0; i < 10; i++) {
        printf("Enter the element %d: ", i + 1);
        scanf("%d", &arr[i]);
        b[arr[i]]++;
    }
    for (int i = 0; i < 201; i++) {
        if (b[i] > 0) {
            printf("%d is repeated %d times\n", i, b[i]);
        }
    }

    return 0;
}
