#include <stdio.h>

void Left_Arrow_Star_pattern(int n)
{
    for (int i = 1; i <= 2 * n - 1; i++)
    {
        int stars = (i <= n) ? n - i + 1 : i - n + 1;
        for (int s = stars; s > 1; s--)
        {
            printf(" ");
        }
        for (int j = 1; j <= stars; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}
int main()
{
    int n;
    printf("Enter the number of rows for the Pattern: ");
    scanf("%d", &n);
    Left_Arrow_Star_pattern(n);
    return 0;
}