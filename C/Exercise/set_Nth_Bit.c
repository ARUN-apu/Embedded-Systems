#include <stdio.h>

unsigned int setNthBit(unsigned int num, int n)
{
    return num | (1U << n);
}

int main()
{
    unsigned int num;
    int n;

    printf("Enter a number: ");
    if (scanf("%u", &num) != 1)
    {
        printf("Invalid input. \n");
        return 1;
    }

    printf("Enter the bit position (0 to 31): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 31)
    {
        printf("Invalid position.\n");
        return 1;
    }

    printf("Result: %u\n", setNthBit(num, n));
    return 0;
}
