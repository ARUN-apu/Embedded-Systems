#include <stdio.h>

void copyArray(const int *source, int *dest, int n)
{
    for (int i = 0; i < n; i++)
    {
        *(dest + i) = *(source + i);
    }
}

int main()
{
    int n;
    printf("Enter the number of array elements: ");
    if (scanf("%d", &n) != 1 || n <= 0)
    {
        printf("Invalid array size. \n");
        return 1;
    }

    int source[n], dest[n];
    printf("Enter the elements of the source array:\n");
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", source + i) != 1)
        {
            printf("Invalid element.\n");
            return 1;
        }
    }

    printf("The elements of Source array are: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", *(source + i));
    }

    copyArray(source, dest, n);
    printf("\nAfter the copy the elements of dest array are: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", *(dest + i));
    }
    printf("\n");
    return 0;
}