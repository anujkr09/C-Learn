#include<stdio.h>
int main(){
    int arr[4][3];
    for(int i=0;i<=3;i++){   //for creat rows
        for(int j=0;j<=2;j++){   //for creat column
            printf("Enter the element :");
            scanf("%d",&arr[i][j]);
        }
    }
    printf("The matrix is :\n");
    for(int i=0;i<=2;i++){           //for matrix row
        for(int j=0;j<=3;j++){         //for matrix column
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}