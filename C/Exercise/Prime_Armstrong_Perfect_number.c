#include <stdio.h>
#include <math.h>

void prime_number(int n)
{
    int is_prime = (n > 1);

    for (int i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
        {
            is_prime = 0;
            break;
        }
    }
    printf("It is %s Prime number.\n", is_prime ? "a" : "not a");
}

void armstrong_number(int n)
{
    if (n == 0)
    {
        printf("Please Enter a number which is greater than 1.\n");
        return;
    }
    int number = n;
    int digits = 0;
    int result = 0;
    for (int i = n; i > 0; i /= 10)
    {
        digits++;
    }

    while (number != 0)
    {
        int remainder = number % 10;
        result += pow(remainder, digits);
        number /= 10;
    }

    if (n == result)
    {
        printf("It is a Armstrong Number. \n");
    }
    else
    {
        printf("It is not a Armstrong Number.\n");
    }
}

void perfect_number(int n)
{
    if (n <= 0)
    {
        return;
    }
    int result = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            int divisiors = i;
            result += i;
        }
    }
    if (n >= 0 && result == n)
    {
        printf("It is a Perfect number. \n");
    }
    else
    {
        printf("It is not a perfect number. \n");
    }
}

void check_number(int n)
{
    prime_number(n);
    armstrong_number(n);
    perfect_number(n);
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    check_number(n);
    return 0;
}