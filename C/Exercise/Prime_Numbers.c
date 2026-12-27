#include <stdio.h>

/* Returns 1 if n is prime, 0 otherwise */
int isPrime(int n)
{
    if (n < 2)
        return 0;

    /* i <= n / i is the same as i * i <= n, but cannot overflow */
    for (int i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

/* Prints all primes from low to high (inclusive) and returns how many */
int printPrimes(int num1, int num2)
{
    int count = 0;

    for (int num = num1; num <= num2; num++)
    {
        if (isPrime(num))
        {
            printf("%d ", num);
            count++;
        }
    }
    return count;
}

int main(void)
{
    int num1, num2;

    printf("Enter the interval (two integers): ");
    if (scanf("%d %d", &num1, &num2) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    /* Swap if entered in reverse order */
    if (num1 > num2)
    {
        int temp = num1;
        num1 = num2;
        num2 = temp;
    }

    printf("Prime numbers between %d and %d: ", num1, num2);
    int count = printPrimes(num1, num2);

    if (count == 0)
        printf("none");

    printf("\nTotal primes: %d\n", count);
    return 0;
}