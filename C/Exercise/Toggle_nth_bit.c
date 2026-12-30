#include <stdio.h>

int main()
{
    unsigned int num, n;
    printf("Enter a number: ");
    if (scanf("%u", &num) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the bit position(0 to 31): ");
    if (scanf("%u", &n) != 1 || n < 0 || n > 31)
    {
        printf("Invalid input.\n");
        return 1;
    }

    num ^= (1U << n);
    printf("After Toggeling the %dth bit result will be: %d", n, num);
    return 0;
}