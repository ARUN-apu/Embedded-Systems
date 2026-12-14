#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char *replaceword(const char *str, const char *oldWord, const char *newWord)
{
    char *resultString;
    int i, count = 0;
    int newWordLength = strlen(newWord);
    int oldWordLength = strlen(oldWord);

    // Lets Count the number of times old word occurs in the string

    for (i = 0; str[i] != '\0'; i++)
    {
        if (strstr(&str[i], oldWord) == &str[i])
        {
            count++;

            i = i + oldWordLength - 1;
        }
    }

    // Making a new string to fit in the replaced words
    resultString = (char *)malloc(i + count * (newWordLength - oldWordLength) + 1);

    i = 0;
    while (*str)
    {
        // Compare the substring with result
        if (strstr(str, oldWord) == str)
        {
            strcpy(&resultString[i], newWord);
            i += newWordLength;
            str += oldWordLength;
        }
        else
        {
            resultString[i] = *str;
            i += 1;
            str += 1;
        }
    }
    resultString[i] = '\0';
    return resultString;
}

int main()
{
    FILE *ptr = NULL;
    FILE *ptr2 = NULL;

    ptr = fopen("Bill.txt", "r");
    ptr2 = fopen("GenerateBill.txt", "w");

    char str[200];
    fgets(str, 200, ptr);
    printf("The given Bill Template was: %s\n", str);

    // Call the replace word function and generate newStr
    char *newStr;
    newStr = replaceword(str, "{{item}}", "shoes");
    newStr = replaceword(newStr, "{{outlet}}", "Arun's outlet");
    newStr = replaceword(newStr, "{{name}}", "Arun");
    printf("The Actual Bill genrate is:  %s\n", newStr);

    fprintf(ptr2, "%s", newStr);
    fclose(ptr);
    fclose(ptr2);

    return 0;
}