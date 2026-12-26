#include <stdio.h>
void diamond_pattern(int n)
{
    for (int i = 1; i <= 2 * n - 1; i++)
    {
        int stars = (i <= n) ? i : 2 * n - i;
        for (int s = 1; s <= n - stars; s++)
        {
            printf(" ");
        }
        for (int j = 1; j <= stars; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
}
int main()
{
    int n;
    printf("Enter the number of rows for the diamond: ");
    scanf("%d", &n);
    diamond_pattern(n);
    return 0;
}