#include <stdio.h>
#include <string.h>

int main()
{
    char s1[25];
    char s2[25];
    char s3[50];
    scanf(" %24[^\n]", s1);
    printf("s1 is %s\n", s1);

    scanf(" %24[^\n]", s2);
    printf("s2 is %s\n", s2);

    strcpy(s3, s1);
    strcat(s3, " is a friend of ");
    strcat(s3, s2);

    puts(s3);
    return 0;
}