// THIS code used for flip all the bits

// #include <stdio.h>

// int main()
// {
//     unsigned int num, result;
//     printf("Enter a number: \n");
//     if (scanf("%u", &num) != 1)
//     {
//         printf("Invalid input .\n");
//         return 1;
//     }

//     result = ~num;
//     printf("Before: %u (0x%08x)\n", num, num);
//     printf("After: %u (0x%08x)\n", result, result);

//     return 0;
// }

// To Flip only the used bits

#include <stdio.h>

int main()
{
    unsigned int num, result;
    printf("Enter a number: \n");
    if (scanf("%u", &num) != 1)
    {
        printf("Invalid input .\n");
        return 1;
    }

    unsigned int mask = 0, temp = num;

    while (temp != 0)
    {
        mask = (mask << 1) | 1U;
        temp >>= 1;
    }

    result = num ^ mask;
    printf("Before: %u (0x%08x)\n", num, num);
    printf("After: %u (0x%08x)\n", result, result);

    return 0;
}
