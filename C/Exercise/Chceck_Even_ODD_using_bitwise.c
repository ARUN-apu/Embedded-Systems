#include <stdio.h>

int main()
{
    unsigned int n;
    printf("Enter a number: \n");
    if (scanf("%u", &n) != 1)
    {
        printf("Invalid Input. \n");
        return 1;
    }

    if ((n & 1) == 1)
    {
        printf("It is an Odd number. \n");
    }
    else
    {
        printf("It is an Even number.\n");
    }
    return 0;
}