#include <stdio.h>
void star_pattern(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}

int main()
{
    int n;
    printf("Enter the number of line you want to print in the pattern: ");
    scanf("%d", &n);
    star_pattern(n);
    return 0;
}