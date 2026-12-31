#include <stdio.h>

int main()
{
    unsigned int num, mask;
    int count = 0;

    printf("Enter a number: \n");
    if (scanf("%u", &num) != 1)
    {
        printf("Invalid input .\n");
        return 1;
    }

    mask = 1U << (sizeof(num) * 8 - 1); // 1 in the left most bit

    while (mask != 0 && (num & mask) == 0)
    {
        count++;
        mask >>= 1;
    }
    printf("Number of leading Zeros: %d\n", count);
    return 0;
}