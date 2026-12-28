#include <stdio.h>

void reverse_array(int *arr, int n)
{
    int st = 0, end = n - 1;
    while (st < end)
    {
        int temp = *(arr + st);
        *(arr + st) = *(arr + end);
        *(arr + end) = temp;
        st++;
        end--;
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

    int arr[n];
    printf("Enter the elements of the arr: \n");
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", arr + i) != 1)
        {
            printf("Invalid element.\n");
            return 1;
        }
    }

    printf("Elements of arr are: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", *(arr + i));
    }

    printf("\n");
    reverse_array(arr, n);

    printf("After reversing Elements of arr are: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", *(arr + i));
    }
    printf("\n");
    return 0;
}