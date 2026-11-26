
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *votes;
    int candidates, voters;
    int i, vote;
    int highest = 0;

    // Input number of candidates
    printf("Enter number of candidates: ");
    scanf("%d", &candidates);

    if (candidates <= 0)
    {
        printf("Invalid number of candidates!\n");
        return 1;
    }

    // Input number of voters
    printf("Enter number of voters: ");
    scanf("%d", &voters);

    if (voters < 0)
    {
        printf("Invalid number of voters!\n");
        return 1;
    }

    // Allocate memory using calloc
    votes = (int *)calloc(candidates, sizeof(int));

    // Check memory allocation
    if (votes == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Display initial vote counts
    printf("\nInitial vote counts: ");

    for (i = 0; i < candidates; i++)
    {
        printf("%d ", votes[i]);
    }

    // Input votes
    printf("\nEnter %d votes (1-%d): ",
           voters, candidates);

    for (i = 0; i < voters; i++)
    {
        scanf("%d", &vote);

        // Check valid vote
        if (vote >= 1 && vote <= candidates)
        {
            votes[vote - 1]++;
        }
    }

    // Display election results
    printf("\n\n--- Election Result ---\n");

    for (i = 0; i < candidates; i++)
    {
        printf("Candidate %d: %d vote(s)\n",
               i + 1, votes[i]);

        if (votes[i] > highest)
        {
            highest = votes[i];
        }
    }

    // Display winner
    if (highest == 0)
    {
        printf("No valid votes were cast.\n");
    }
    else
    {
        for (i = 0; i < candidates; i++)
        {
            if (votes[i] == highest)
            {
                printf("Winner: Candidate %d\n", i + 1);
            }
        }
    }

    // Free allocated memory
    free(votes);
    votes = NULL;

    return 0;
}
