#include <stdio.h>

void inverted_mirror_star_pattern(int n)
{
    for (int i = n; i >= 1; i--)
    {
        for (int s = 1; s <= n - i; s++)
        {
            printf(" ");
        }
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
    printf("Enter how many lines you want to print the pattern: ");
    scanf("%d", &n);
    inverted_mirror_star_pattern(n);
    return 0;
}