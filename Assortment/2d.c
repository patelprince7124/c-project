#include <stdio.h>

int main()
{
    int r, c;
    printf("Enter the array's row size: ");
    scanf("%d", &r);

    printf("Enter the array's column size: ");
    scanf("%d", &c);

    int a[r][c];

    // Taking array input
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    int lag = a[0][0]; 
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            if(a[i][j] > lag)
            {
                lag = a[i][j];
            }
        }
    }

    printf("The largest element is: %d", lag);

    return 0;
}
