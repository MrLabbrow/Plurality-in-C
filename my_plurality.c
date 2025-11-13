#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    string name;
    int votes;
} candidate;

int linearSearch(candidate arr[], int size, string element);

int main(int argc, string argv[])
{

    if (argc == 1 && argc <= 9)
    {
        printf("Usage: plurality [candidate ...] \n");
        return 1;
    }
    int num_candidates = argc - 1;

    // printf("Number of candidates: %i\n", num_candidates);

    candidate candidates[num_candidates];

    for (int i = 0; i < num_candidates; i++)
    {

        candidates[i].name = argv[i + 1];
        candidates[i].votes = 0;

        // printf("Candidate %i: %s (Votes: %i)\n", i,candidates[i].name, candidates[i].votes);
    }

    int voters = get_int("Number of voters: ");

    for (int i = 0; i < voters; i++)
    {
        // printf("siam\n");

        string vote = get_string("Vote: ");

        int searchIndex = linearSearch(candidates, num_candidates, vote);

        // printf("%i", searchIndex);

        if (searchIndex == -1)
        {
            printf("Invalid vote.\n");
        }
        else
        {
            candidates[searchIndex].votes++;
        }
    }

    for (int i = 0; i < num_candidates; i++)
    {
        printf("Candidate %i: %s (Votes: %i)\n", i, candidates[i].name, candidates[i].votes);
    }

    int maxVote = 0;

    for (int i = 0; i < num_candidates; i++)
    {
        if (candidates[i].votes > maxVote)
        {
            maxVote = candidates[i].votes;
        }
    }

    //  printf("%i\n", maxVote);

    for (int i = 0; i < num_candidates; i++)
    {
        if (maxVote == candidates[i].votes)
        {
            printf("winner: %s\n", candidates[i].name);
        }
    }

    return 0;
}

int linearSearch(candidate arr[], int size, string element)
{
    for (int i = 0; i < size; i++)
    {
        if (strcmp(arr[i].name, element) == 0)
        {
            return i;
        }
    }

    return -1;
}
