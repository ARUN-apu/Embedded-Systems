#include <stdio.h>

void hollow_inverted_pyramid(int n)
{
    for (int i = n; i >= 1; i--)
    {
        for (int s = 1; s <= n - i; s++)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            if (i == 1 || i == n || j == 1 || j == i)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
}
int main()
{
    int n;
    printf("Enter the number of lines: ");
    scanf("%d", &n);
    hollow_inverted_pyramid(n);
    return 0;
}