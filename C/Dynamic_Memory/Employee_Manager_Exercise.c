/*
Dynamic Memory Allocation.
A Company manages employees records of other companies.
Employee Id can be of any length and it can contain any character.
For 3 Employees, you have to take "Length of Employee id" as input in a length integer variablr.
Then you have to take Employee id as am input and display it on screen.
store the Employee id in a character array which is allocated dynamically.
You have to create only one character array dynamically.

Ex:
Employee 1:
Enter no of characters in your eld
45
Dynamically allocate the character array.
take input from user.

Employee 2:
Enter no of characters in your eld
4
Dynamically allocate the character array.
take input from user.

Employee 3:
Enter no of characters in your eld
5
Dynamically allocate the character array.
take input from user.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *EmployeeId;
    int n;
    int length;

    printf("How many Employee do you have?\n");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        printf("\nEmployee %d\n", i);
        printf("Enter no of characters in your id: \n");
        scanf("%d", &length);

        EmployeeId = (char *)malloc((length + 1) * sizeof(char));
        if (EmployeeId == NULL)
        {
            printf("Memory Allocation Failed!\n");
            return 1;
        }
        getchar(); // Remove Leftover Enter after the number

        printf("Enter your id: ");
        for (int j = 0; j < length; j++)
        {
            EmployeeId[j] = getchar();
        }
        EmployeeId[length] = '\0';

        while (getchar() != '\n')
            ;

        printf("Employee %d id: %s\n", i, EmployeeId);

        free(EmployeeId);
    }
    return 0;
}