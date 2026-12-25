#include <stdio.h>

void inverted_star_pattern(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = n; j >= i; j--)
        {
            printf("*");
        }
        printf("\n");
    }
}

int main()
{
    int n;
    printf("Enter number of line you want to print the Pattern: ");
    scanf("%d", &n);
    inverted_star_pattern(n);
    return 0;
}