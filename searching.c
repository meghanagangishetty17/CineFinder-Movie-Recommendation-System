
#include <stdio.h>
#include <string.h>
#include "movie.h"

// Linear Search
void linearSearchByTitle(Movie movies[], int count, char title[])
{
    int found = 0;

    for (int i = 0; i < count; i++)
    {
        if (strcmp(movies[i].title, title) == 0)
        {
            printf("\nMovie Found!\n");
            printf("Title: %s\n", movies[i].title);
            printf("Genre: %s\n", movies[i].genre);
            printf("Rating: %.1f\n", movies[i].rating);
            printf("Year: %d\n", movies[i].year);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nMovie not found!\n");
}

// Binary Search (requires titles in alphabetical order)
void binarySearchByTitle(Movie movies[], int count, char title[])
{
    int low = 0, high = count - 1;
    int found = 0;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        int result = strcmp(movies[mid].title, title);

        if (result == 0)
        {
            printf("\nMovie Found!\n");
            printf("Title: %s\n", movies[mid].title);
            printf("Genre: %s\n", movies[mid].genre);
            printf("Rating: %.1f\n", movies[mid].rating);
            printf("Year: %d\n", movies[mid].year);
            found = 1;
            break;
        }
        else if (result < 0)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if (!found)
        printf("\nMovie not found!\n");
}
