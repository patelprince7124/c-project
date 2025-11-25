#include <stdio.h>
int main()
{
    int digit, count = 0;

    printf("Enter any number: ");
    scanf("%d", &digit);

    if (digit == 0)
    {
        count = 1; 

    }
    else
    {
        while (digit > 0)
        {
            digit = digit / 10;  
            count++;             
        }
    }

    printf("Total digits = %d", count);

    return 0;
}
