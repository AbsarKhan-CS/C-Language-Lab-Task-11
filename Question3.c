
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *donations;
    int *temp;
    int n, extra, i;
    int total = 0;

    // Input number of initial donations
    printf("Enter number of donations: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of donations!\n");
        return 1;
    }

    // Allocate memory using malloc
    donations = (int *)malloc(n * sizeof(int));

    if (donations == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Input initial donations
    printf("Enter %d donation amounts: ", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &donations[i]);
    }

    // Input additional donations
    printf("Enter number of additional donations: ");
    scanf("%d", &extra);

    if (extra < 0)
    {
        printf("Invalid number of additional donations!\n");

        free(donations);
        donations = NULL;

        return 1;
    }

    // Increase memory using realloc
    if (extra > 0)
    {
        temp = (int *)realloc(
            donations, (n + extra) * sizeof(int));

        // Check realloc result
        if (temp == NULL)
        {
            printf("Memory reallocation failed!\n");

            free(donations);
            donations = NULL;

            return 1;
        }

        donations = temp;
        temp = NULL;

        // Input additional donations
        printf("Enter %d more amounts: ", extra);

        for (i = n; i < n + extra; i++)
        {
            scanf("%d", &donations[i]);
        }
    }

    // Display all donations
    printf("\nAll donations: ");

    for (i = 0; i < n + extra; i++)
    {
        printf("%d ", donations[i]);
        total = total + donations[i];
    }

    // Display total amount
    printf("\nTotal collected: %d\n", total);

    // Free allocated memory
    free(donations);
    donations = NULL;

    return 0;
}
