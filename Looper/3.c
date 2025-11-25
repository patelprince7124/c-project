#include <stdio.h>
int main()
{
    int digit, sum = 0;

    printf("Enter any number: ");
    scanf("%d", &digit);

    while (digit > 0)
    {
        int rem = digit % 10;
        sum = sum + rem;  
        digit = digit / 10;
    }

    printf("Sum of digits = %d", sum);

    return 0;
}