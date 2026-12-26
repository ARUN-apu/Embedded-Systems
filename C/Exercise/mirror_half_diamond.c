#include <stdio.h>
void mirror_half_diamond(int n)
{
    for (int i = 1; i <= 2 * n - 1; i++)
    {
        int stars = (i <= n) ? i : 2 * n - i;
        for (int s = 1; s <= n - stars; s++)
        {
            printf("  "); // Two Spaces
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
    printf("Enter the number of lines for half pyramid: ");
    scanf("%d", &n);
    mirror_half_diamond(n);
    return 0;
}