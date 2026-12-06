#include <stdio.h>

int main()
{
    int a = 34;
    int *ptr = &a;
    if (ptr != NULL)
    {
        printf("The value of a is %d\n", *ptr);
    }
    else
    {
        printf("The Pointer is a null pointer and cannot be dereferenced.\n");
    }
    return 0;
}