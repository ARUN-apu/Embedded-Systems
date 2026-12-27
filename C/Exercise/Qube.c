#include <stdio.h>

long long cube(int n)
{
    return (long long)n * n * n;
}

int main()
{
    int n;
    printf("Enter the number which you want to print qube: ");
    scanf("%d", &n);
    long long result = cube(n);
    printf("Qube of %d is: %lld\n", n, result);
    return 0;
}