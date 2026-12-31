#include <stdio.h>

int main()
{
    unsigned int num, temp;
    int count = 0;
    printf("Enter a number: ");
    if (scanf("%u", &num) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (num == 0)
    {
        count = (int)(sizeof(num) * 8); // all bits are zero
    }
    else
    {
        temp = num;
        while ((temp & 1U) == 0)
        {
            count++;
            temp >>= 1;
        }
    }

    printf("Number of trailing Zeros: %d\n", count);
    return 0;
}