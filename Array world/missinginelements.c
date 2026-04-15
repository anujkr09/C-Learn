#include<stdio.h>
int main(){
    int arr[99];
    printf("Enter elements :");
    int sum=0;
    int sum2= 100*(100+1)/2 ;
    for(int i=0;i<=98;i++){
        scanf("%d",&arr[i]);
        sum = sum+arr[i];
    }
    int res= sum-sum2;
    printf("The missing element is %d\n ",res);
   
    return 0;
}
// #include <stdio.h>

// int findMissing(int arr[], int n) {
//     // Calculate the sum of all elements from 1 to 100
//     int totalSum = (100 * 101) / 2; // Sum of an arithmetic series

//     // Calculate the sum of elements in the array
//     int arrSum = 0;
//     for (int i = 0; i < n; i++) {
//         arrSum += arr[i];
//     }

//     // The missing element is the difference between the total sum and the array sum
//     return totalSum - arrSum;
// }

// int main() {
//     int arr[] = {1, 2, 3, 4, 5, /*...,*/ 100}; // Array with one missing element
//     int n = sizeof(arr) / sizeof(arr[0]);

//     int missingElement = findMissing(arr, n);
//     printf("The missing element is: %d\n", missingElement);

//     return 0;
// }