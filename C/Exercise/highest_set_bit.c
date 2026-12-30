#include <stdio.h>

int main()
{
    unsigned int num, temp;
    int pos = 0;

    printf("Enter a number: ");
    if (scanf("%u", &num) != 1)
    {
        printf("Invalid Input.\n");
        return 1;
    }

    if (num == 0)
    {
        printf("No bit is set. \n");
        return 0;
    }

    temp = num;
    while (temp >>= 1)
    {
        pos++;
    }

    printf("Highest set bit position (0-based): %d\n", pos);
    printf("Value of that bit: %u\n", 1U << pos);

    return 0;
}