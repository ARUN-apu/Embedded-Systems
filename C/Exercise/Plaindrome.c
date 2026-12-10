#include <stdio.h>
#include <stdlib.h>

int isPalindrome(int n)
{
    if (n < 0)
    {
        return 0;
    }

    long long original = n;
    long long temp = 0, remainder;
    while (n > 0)
    {
        remainder = (n % 10);
        temp = (temp * 10) + remainder;
        n /= 10;
    }

    if (original == temp)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    long long n;
    printf("Enter a number to check whether the number is palindrome or not.\n");

    if (scanf("%lld", &n) != 1)
    {
        printf("Invalid input. Please enter a valid integer.\n");
        return 1;
    }

    if (isPalindrome(n))
    {
        printf("%lld is a palindrome.\n", n);
    }
    else
    {
        printf("%lld is not a palindrome.\n", n);
    }
    return 0;
}