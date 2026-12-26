#include <stdio.h>

void inverted_pyramid(int n)
{
    for (int i = n; i >= 1; i--)
    {
        for (int s = 1; s <= n - i; s++)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
}
int main()
{
    int n;
    printf("Enter how many number of lines you want to print in the pyramid: ");
    scanf("%d", &n);
    inverted_pyramid(n);
    return 0;
}