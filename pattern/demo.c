#include <stdio.h>

int main() {
    int rows, cols, i, j;

    // Input number of rows and columns
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    // Printing the hollow rectangle pattern
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= cols; j++) {
            // If first row, last row, first column, last column, print '*'
            if (i == 1 || i == rows || j == 1 || j == cols)
                printf("* ");
            // Else print space
            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}
