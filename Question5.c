
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *playlist;
    int n, remove, i;
    int total = 0;

    // Input number of songs
    printf("Enter number of songs: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of songs!\n");
        return 1;
    }

    // Allocate memory dynamically
    playlist = (int *)malloc(n * sizeof(int));

    // Check memory allocation
    if (playlist == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Input song durations
    printf("Enter duration (minutes) of %d songs: ", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &playlist[i]);
    }

    // Display original playlist
    printf("\nPlaylist: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", playlist[i]);
        total = total + playlist[i];
    }

    printf("(total %d minutes)\n", total);

    // Input number of songs to remove
    printf("\nEnter number of songs to remove from the end: ");
    scanf("%d", &remove);

    if (remove < 0)
    {
        printf("Invalid number of songs to remove.\n");
    }
    else if (remove >= n)
    {
        printf("Cannot remove that many songs.\n");
    }
    else
    {
        // Reduce playlist size
        n = n - remove;

        // Resize memory using realloc
        int *temp = (int *)realloc(
            playlist, n * sizeof(int));

        if (temp == NULL)
        {
            printf("Memory reallocation failed!\n");
        }
        else
        {
            playlist = temp;
            temp = NULL;

            // Calculate remaining duration
            total = 0;

            printf("\nPlaylist after removing: ");

            for (i = 0; i < n; i++)
            {
                printf("%d ", playlist[i]);
                total = total + playlist[i];
            }

            printf("(total %d minutes)\n", total);
        }
    }

    // Release allocated memory
    free(playlist);
    playlist = NULL;

    // Confirm memory deletion
    if (playlist == NULL)
    {
        printf("\nPlaylist deleted. Nothing left to play.\n");
        printf("Pointer is NULL.\n");
    }

    return 0;
}
