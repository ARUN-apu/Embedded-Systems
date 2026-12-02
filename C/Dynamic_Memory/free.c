#include <stdio.h>
#include <stdlib.h>

int main()
{
    // Use of malloc()
    int *ptr;
    int n;
    printf("Enter the size of the array you want to create \n");
    scanf("%d", &n);

    ptr = (int *)malloc(n * sizeof(int));

    for (int i = 0; i < n; i++)
    {
        printf("Enter the value of array %d\n", i);
        scanf("%d", &ptr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        printf("The value at array %d is %d\n", i, ptr[i]);
    }

    free(ptr);
    // Use of realloc()
    printf("Enter the size of the new array you want to create \n");
    scanf("%d", &n);

    int *temp = realloc(ptr, n * sizeof(int));
    if (temp == NULL)
    {
        free(ptr); // Prevent memory leak if realloc fails
        return 1;
    }
    ptr = temp;

    for (int i = 0; i < n; i++)
    {
        printf("Enter the value of array %d\n", i);
        scanf("%d", &ptr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        printf("The value at array %d is %d\n", i, ptr[i]);
    }

    free(ptr);

    return 0;
}