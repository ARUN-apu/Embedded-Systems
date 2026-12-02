#include <stdio.h>
#include <stdlib.h>

struct Driver
{
    char name[50];
    char license[50];
    char route[100];
    int kms;
};

int main()
{
    int n;

    printf("How many drivers? ");
    scanf("%d", &n);

    // Allocate memory for n drivers
    struct Driver *drivers = malloc(n * sizeof(struct Driver));
    if (drivers == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // ---- INPUT ----
    for (int i = 0; i < n; i++)
    {
        printf("\n--- Driver %d ---\n", i + 1);

        printf("Name            : ");
        scanf(" %[^\n]", drivers[i].name);

        printf("License No.     : ");
        scanf(" %[^\n]", drivers[i].license);

        printf("Route           : ");
        scanf(" %[^\n]", drivers[i].route);

        printf("Kms             : ");
        scanf("%d", &drivers[i].kms);
    }

    // ---- OUTPUT ----
    printf("\n=================== DRIVER DETAILS ===================\n");
    printf("%-4s %-18s %-16s %-22s %6s\n",
           "No.", "Name", "License No.", "Route", "Kms");
    printf("------------------------------------------------------\n");

    for (int i = 0; i < n; i++)
    {
        printf("%-4d %-18s %-16s %-22s %6d\n",
               i + 1,
               drivers[i].name,
               drivers[i].license,
               drivers[i].route,
               drivers[i].kms);
    }
    printf("======================================================\n");

    free(drivers);
    return 0;
}