#include <stdio.h>

int add(const int *x, const int *y)
{
    return *x + *y;
}
int main()
{
    int num1, num2;
    printf("Enter two numbers(to add): ");
    scanf("%d %d", &num1, &num2);
    printf("Addition of these two number is: %d\n", add(&num1, &num2));
    return 0;
}