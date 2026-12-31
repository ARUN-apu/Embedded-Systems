#include <stdio.h>

int main()
{
    unsigned int num, temp;
    int count_of_ones = 0, count_of_Zeros = 0;

    printf("Enter a number: ");
    if (scanf("%u", &num) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    temp = num;
    do
    {
        if ((temp & 1U) == 1)
        {
            count_of_ones++;
        }
        else
        {
            count_of_Zeros++;
        }

        temp >>= 1;
    } while (temp != 0);

    // can use this code for all the bits
    // int total_bits = sizeof(num) * 8; // usually 32

    // temp = num;
    // for (int i = 0; i < total_bits; i++)
    // {
    //     if ((temp & 1U) == 1U)
    //         count_of_ones++;
    //     else
    //         count_of_Zeros++;

    //     temp >>= 1;
    // }

    printf("%u's Binary form has %d ones and %d zeros.\n", num, count_of_ones, count_of_Zeros);
    return 0;
}