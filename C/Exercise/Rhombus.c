#include <stdio.h>
void solid_rhombus(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int s = 1; s <= n - i; s++)
            printf(" ");
        for (int j = 1; j <= n; j++)
            printf("*");
        printf("\n");
    }
}
void hollow_rhombus(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int s = 1; s <= n - i; s++)
            printf(" ");
        for (int j = 1; j <= n; j++)
        {
            if (i == 1 || i == n || j == 1 || j == n)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}
int main(void)
{
    int n = 5;
    solid_rhombus(n);
    printf("\n");
    hollow_rhombus(n);
    return 0;
}
