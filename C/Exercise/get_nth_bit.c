#include <stdio.h>

int getNthBit(unsigned int num, int n)
{
    return (num >> n) & 1U;
}

int main()
{
    int num, n;

    printf("Enter a number: ");
    if (scanf("%d", &num) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the bit position (0 to 31): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 31)
    {
        printf("Invalid Position.\n");
        return 1;
    }

    printf("Bit %d of number %d is %d \n", n, num, getNthBit(num, n));
    return 0;
}