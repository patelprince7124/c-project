#include <stdio.h>

int main() {
    int rows, cols;

    printf("Enter your rows: ");
    scanf("%d", &rows);

    printf("Enter your cols: ");
    scanf("%d", &cols);

    int arr[rows][cols];

    printf("Enter values:\n");
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            printf("Enter a[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Column-wise output:\n");
    for(int j = 0; j < cols; j++) {      
        for(int i = 0; i < rows; i++) {   
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
