#include <stdio.h>

int main()
{
    int arr[] = {10, 2, 3, 4, 5, 6};
    printf("Value at Position 3 of the array is %d\n", arr[5]);
    printf("The address of 1st element of the array is %d\n", arr);
    printf("The address of 1st element of the array is %d\n", arr + 1);
    printf("The address of 1st element of the array is %d\n", &arr[1]);

    printf("Value at address of 1st element of the array is %d\n", *(arr));
    printf("Value at address of 1st element of the array is %d\n", *(arr + 1));
    printf("Value at address of 1st element of the array is %d\n", *(&arr[1]));
    return 0;
}