#include <stdio.h>

void printString(char string[])
{
    int i = 0;
    while (string[i] != '\0')
    {
        printf("%c", string[i]);
        i++;
    }
}

int main()
{
    // char str[] = {'H', 'e', 'l', 'l', 'o', ' ', 'W', 'o', 'r', 'l', 'd', '\n'};
    char str[] = "Hello World\n";
    printString(str);
    return 0;
}