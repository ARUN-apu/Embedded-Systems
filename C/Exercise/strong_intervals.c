#include <stdio.h>
int factorial(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    return n * factorial(n - 1);
}

int isStrong(int n)
{
    if (n <= 0)
    {
        return 0;
    }
    int result = 0;
    int original = n;
    while (original != 0)
    {
        int digit = original % 10;
        result += factorial(digit);
        original /= 10;
    }
    if (result == n)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int printStrongnumbers(int num1, int num2)
{
    int count = 0;
    for (int i = num1; i <= num2; i++)
    {
        if (isStrong(i))
        {
            printf("%d ", i);
            count++;
        }
    }
    return count;
}

int main()
{
    int num1, num2;
    printf("Enter the intervals (two positive numbers): ");
    scanf("%d %d", &num1, &num2);

    if (num1 > num2)
    {
        int temp = num1;
        num1 = num2;
        num2 = temp;
    }

    printf("Storng numbers between %d and %d: ", num1, num2);
    int count = printStrongnumbers(num1, num2);

    if (count == 0)
        printf("none");

    printf("\nTotal strongnumbers: %d\n", count);
    return 0;
}