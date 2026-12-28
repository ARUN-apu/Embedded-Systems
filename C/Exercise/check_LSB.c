#include <stdio.h>

int is_LSB_set(int n)
{
    return n & 1;
}

int main()
{
    int n;
    printf("Enter the number: \n");
    if (scanf("%d", &n) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (is_LSB_set(n))
    {
        printf("The LSB of number %d is set(1).\n", n);
    }
    else
    {
        printf("The LSB of number %d is not set(0).\n", n);
    }
}