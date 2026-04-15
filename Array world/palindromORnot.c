#include <stdio.h>

// Function to check if the given array is a palindrome
int isPalindrome(int arr[], int n) {
    int start = 0;
    int end = n - 1;
    
    // Continue until start index is less than end index
    while (start < end) {
        // If elements at start and end indices are not equal, it's not a palindrome
        if (arr[start] != arr[end]) {
            return 0; // Not a palindrome
        }
        start++; // Move start index forward
        end--;   // Move end index backward
    }
    return 1; // It's a palindrome
}

int main() {
    int arr[] = {1, 2, 3, 2, 1}; // Example array
    int n = sizeof(arr) / sizeof(arr[0]); // Calculate size of the array
    
    if (isPalindrome(arr, n)) {
        printf("The array is a palindrome.\n");
    } else {
        printf("The array is not a palindrome.\n");
    }
    
    return 0;
}
