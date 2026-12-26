#include <stdio.h>

void hollow_inverted_star_pattern(int n)
{
    for (int i = n; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            if (i == n || i == 1 || j == 1 || j == i)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
}

int main()
{
    int n;
    printf("Enter how many lines you want to print the pattern: ");
    scanf("%d", &n);
    hollow_inverted_star_pattern(n);
    return 0;
}