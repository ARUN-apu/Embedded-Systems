#include <stdio.h>

int main()
{
    int n;
    printf("Enter 1 to Print Triangular Star Pattern or Enter 0 to Print Reverse Triangular Star Pattern.\n");
    scanf("%d", &n);

    if (n == 1)
    {
        int linesOfStar;
        printf("How many lines of star you want to Print: \n");
        scanf("%d", &linesOfStar);
        printf("Triangular Star Pattern \n");

        for (int i = 1; i <= linesOfStar; i++)
        {
            for (int j = 1; j <= i; j++)
            {
                printf("* ");
            }
            printf("\n");
        }
    }
    else if (n == 0)
    {
        int linesOfStar;
        printf("How many lines of star you want to Print: \n");
        scanf("%d", &linesOfStar);
        printf("Reverse Triangular Star Pattern \n");

        for (int i = linesOfStar; i >= 1; i--)
        {
            for (int j = i; j >= 1; j--)
            {
                printf("* ");
            }
            printf("\n");
        }
    }
    else
    {
        printf("Please Enter a Valid Option to print Star Pattern \n");
    }

    return 0;
}