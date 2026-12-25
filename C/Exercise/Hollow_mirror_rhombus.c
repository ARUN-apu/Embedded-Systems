#include <stdio.h>

void hollow_mirror_rhombus(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int s = 1; s < i; s++)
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
int main()
{
    int n = 5;
    hollow_mirror_rhombus(n);
    return 0;
}