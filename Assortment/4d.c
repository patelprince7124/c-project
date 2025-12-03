#include <stdio.h>

int main() {
    int rows, cols;

    printf("Enter the array's row size: ");
    scanf("%d", &rows);

    printf("Enter the array's column size: ");
    scanf("%d", &cols);

    int arr[rows][cols];

    printf("\nEnter array's elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

  
    int r;
    printf("\nEnter row number: ");
    scanf("%d", &r);

    int rowSum = 0;
    printf("Elements of row %d: ", r);
    for (int j = 0; j < cols; j++) {
        printf("%d ", arr[r][j]);
        rowSum += arr[r][j];
    }
    printf("\nThe sum of row %d: %d\n", r, rowSum);

   
    int c;
    printf("\nEnter column number: ");
    scanf("%d", &c);

    int colSum = 0;
    printf("Elements of column %d: ", c);
    for (int i = 0; i < rows; i++) {
        printf("%d ", arr[i][c]);
        colSum += arr[i][c];
    }
    printf("\nThe sum of column %d: %d\n", c, colSum);

    return 0;
}
