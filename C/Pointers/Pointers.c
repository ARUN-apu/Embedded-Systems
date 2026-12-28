#include <stdio.h>

int main()
{
    int x = 10;
    int *p = &x;
    *p = 20;
    printf("address of x is: %p\n", (void *)p);
    printf("address of x is: %p\n", p);
    printf("value of x is: %d\n", *p);
    return 0;
}