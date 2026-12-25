#include <stdio.h>
void hollow_mirror_star_pattern(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int s = 1; s <= n - i; s++)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            if (i == 1 || i == n || j == 1 || j == i)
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
    printf("Enter the number of line you want to print in pattern: ");
    scanf("%d", &n);
    hollow_mirror_star_pattern(n);
    return 0;
}