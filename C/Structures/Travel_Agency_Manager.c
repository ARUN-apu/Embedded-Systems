/*
You manage a Travel Agency and you want your n drivers to input their following details:
1. Name
2. Driving License No
3. Route
4. Kms

Your Drivers will start inputting their details one by one.

Your Program should Print details ofof the drivers in a beautiful manner.

Using Structures.
*/
#include <stdio.h>
#include <string.h>

struct Drivers
{
    char name[50];
    char Driving_License[50];
    char Route[100];
    int KMs;
} Driver1, Driver2, Driver3;

int main()
{
    printf("Please Enter Details of the Driver no 1\n ");
    printf("Please Enter the name of First Driver\n ");
    scanf("%s", &Driver1.name);

    printf("Please Enter the Driving Lincense of Frist Driver\n ");
    scanf("%s", &Driver1.Driving_License);

    printf("Please Enter the Route of First Driver\n ");
    scanf("%s", &Driver1.Route);

    printf("Please Enter the Distance (in Kms) of First Driver\n ");
    scanf("%d", &Driver1.KMs);

    printf("Please Enter Details of the Driver no 2\n ");
    printf("Please Enter the name of Second Driver\n ");
    scanf("%s", &Driver2.name);

    printf("Please Enter the Driving Lincense of Second  Driver\n ");
    scanf("%s", &Driver2.Driving_License);

    printf("Please Enter the Route of Second Driver\n ");
    scanf("%s", &Driver2.Route);

    printf("Please Enter the Distance (in Kms) of Second  Driver\n ");
    scanf("%d", &Driver2.KMs);

    printf("Please Enter Details of the Driver no 3\n ");
    printf("Please Enter the name of Third Driver\n ");
    scanf("%s", &Driver3.name);

    printf("Please Enter the Driving Lincense of Third Driver\n ");
    scanf("%s", &Driver3.Driving_License);

    printf("Please Enter the Route of Third Driver\n ");
    scanf("%s", &Driver3.Route);

    printf("Please Enter the Distance (in Kms) of Third Driver\n ");
    scanf("%d", &Driver3.KMs);

    printf("********Printing Information of these Drivers******* \n");
    printf("For Driver No 1: \n Name is: %s\n", Driver1.name);
    printf("Driving License is: %s\n", Driver1.Driving_License);
    printf("Route is: %s\n", Driver1.Route);
    printf("Distance is: %d\n", Driver1.KMs);

    printf("For Driver No 2: \n Name is: %s\n", Driver2.name);
    printf("Driving License is: %s\n", Driver2.Driving_License);
    printf("Route is: %s\n", Driver2.Route);
    printf("Distance is: %d\n", Driver2.KMs);

    printf("For Driver No 3: \n Name is: %s\n", Driver3.name);
    printf("Driving License is: %s\n", Driver3.Driving_License);
    printf("Route is: %s\n", Driver3.Route);
    printf("Distance is: %d\n", Driver3.KMs);

    return 0;
}