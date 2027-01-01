#include <stdio.h>
#include <stdint.h>

uint32_t rotate_left(uint32_t num, unsigned int n)
{
    n %= 32;
    return (num << n) | (num >> ((32 - n) % 32));
}

uint32_t rotate_right(uint32_t num, unsigned int n)
{
    n %= 32;
    return (num >> n) | (num << ((32 - n) % 32));
}

int main()
{
    unsigned int num, n;
    printf("Enter a number and rotation count: ");
    if (scanf("%u %u", &num, &n) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Left rotate: 0x%08x\n", (unsigned int)rotate_left(num, n));
    printf("Right rotate: 0x%08x\n", (unsigned int)rotate_right(num, n));

    return 0;
}