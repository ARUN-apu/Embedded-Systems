#include <stdio.h>

void changeValue(int *x, int *y)
{
    int add = *x + *y;
    int subtract = *x - *y;
    *x = add;
    *y = subtract;
    return;
}
int main()
{
    int a = 10, b = 5;
    printf("Before Change the Value \n");
    printf("a = %d and b = %d\n", a, b);
    printf("After Change the value \n");
    changeValue(&a, &b);
    printf("a = %d and b = %d\n", a, b);
    return 0;
}