#include <stdio.h>

long long qube(int n)
{
    return (long long)n * n * n;
}

int main()
{
    int n;
    printf("Enter the number which you want to print qube: ");
    scanf("%d", &n);
    long long result = qube(n);
    printf("Qube of %d is: %lld\n", n, result);
    return 0;
}