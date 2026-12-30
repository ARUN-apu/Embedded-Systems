#include <stdio.h>

int main()
{
    unsigned int num, n;

    printf("Enter a number and the bit position (0-based): ");
    if (scanf("%u %u", &num, &n) != 2 || n >= sizeof(num) * 8)
    {
        printf("Invalid input\n");
        return 1;
    }

    num &= ~(1U << n);
    printf("Result: %u\n", num);
    return 0;
}