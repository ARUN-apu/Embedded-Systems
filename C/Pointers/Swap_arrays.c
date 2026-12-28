#include <stdio.h>

// void swap_arr(int *arr1, int *arr2, int n)
// {
//     int temp[n];

//     for (int i = 0; i < n; i++)
//     {
//         *(temp + i) = *(arr1 + i);
//     }

//     for (int i = 0; i < n; i++)
//     {
//         *(arr1 + i) = *(arr2 + i);
//     }

//     for (int i = 0; i < n; i++)
//     {
//         *(arr2 + i) = *(temp + i);
//     }
// }

void swap_arr(int *arr1, int *arr2, int n)
{
    for (int i = 0; i < n; i++)
    {
        int temp = *(arr1 + i);
        *(arr1 + i) = *(arr2 + i);
        *(arr2 + i) = temp;
    }
}

int main()
{
    int n;
    printf("Enter the number elements of the arrays: ");
    if (scanf("%d", &n) != 1 || n <= 0)
    {
        printf("Invalid array size .\n");
        return 1;
    }

    int arr1[n], arr2[n];
    printf("Enter the elements of the arr1: \n");
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", arr1 + i) != 1)
        {
            printf("Invalid element.\n");
            return 1;
        }
    }

    printf("Enter the elements of the arr2: \n");
    for (int i = 0; i < n; i++)
    {

        if (scanf("%d", arr2 + i) != 1)
        {
            printf("Invalid element.\n");
            return 1;
        }
    }

    printf("Before Swapping arr1 elements are: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", *(arr1 + i));
    }
    printf("\n");

    printf("Before Swapping arr2 elements are: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", *(arr2 + i));
    }
    printf("\n");

    swap_arr(arr1, arr2, n);

    printf("After Swapping arr1 elements are: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", *(arr1 + i));
    }
    printf("\n");

    printf("After Swapping arr2 elements are: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", *(arr2 + i));
    }
    printf("\n");

    return 0;
}