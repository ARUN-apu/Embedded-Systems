#include <stdio.h>
#include <limits.h>

int isMSBSet(unsigned int n)
{
    unsigned int mask = 1U << (sizeof(n) * CHAR_BIT - 1);
    return (n & mask) != 0;
}

int main(void)
{
    int num;

    printf("Enter a number: ");
    if (scanf("%d", &num) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (isMSBSet(num))
        printf("MSB of %d is set (1)\n", num);
    else
        printf("MSB of %d is not set (0)\n", num);

    return 0;
}