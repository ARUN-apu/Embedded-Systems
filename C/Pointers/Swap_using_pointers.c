#include <stdio.h>

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
int main()
{
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    printf("Before swapping num1 is: %d and num2 is: %d\n", num1, num2);
    printf("\n");
    swap(&num1, &num2);
    printf("After swapping num1 is: %d and num2 is: %d\n", num1, num2);

    return 0;
}