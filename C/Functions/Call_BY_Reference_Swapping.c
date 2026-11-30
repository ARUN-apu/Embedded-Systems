#include <stdio.h>
void swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
    return;
}
int main()
{
    int a = 5, b = 10;
    printf("Before Swapping\n");
    printf("a = %d and b = %d\n", a, b);
    swap(&a, &b);
    printf("After Swapping\n");
    printf("a = %d and b = %d\n", a, b);
    return 0;
}