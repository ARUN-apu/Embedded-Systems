#include <stdio.h>

int main()
{
    unsigned int a, b;
    printf("Enter two numbers: ");
    if (scanf("%u %u", &a, &b) != 2)
    {
        printf("Invalid input. \n");
        return 1;
    }

    printf("Before Swapping the numbers a is %u and b is %u\n", a, b);
    printf("\n");
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("After Swapping the numbers a is %u and b is %u\n", a, b);

    return 0;
}