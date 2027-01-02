#include <stdio.h>

int main()
{
    unsigned int num;
    printf("Enter a decimal number.\n");
    if (scanf("%u", &num) != 1)
    {
        printf("Invalid Input .\n");
        return 1;
    }

    int total_bits = sizeof(num) * 8;
    int started = 0;

    printf("Binary: ");
    for (int i = total_bits - 1; i >= 0; i--)
    {
        unsigned int bit = (num >> i) & 1U;
        if (bit == 1U)
        {
            started = 1;
        }

        if (started || i == 0)
        {
            printf("%u", bit);
        }
    }
    printf("\n");
    return 0;
}