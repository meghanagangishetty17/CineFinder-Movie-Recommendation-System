
#include <stdio.h>
#include <string.h>
#include "movie.h"

void recommendMovies(Movie movies[], int count, char genre[])
{
    Movie recommended[MAX_MOVIES];
    int total = 0;

    // Find movies matching the selected genre
    for (int i = 0; i < count; i++)
    {
        if (strcmp(movies[i].genre, genre) == 0)
        {
            recommended[total] = movies[i];
            total++;
        }
    }

    if (total == 0)
    {
        printf("\nNo movies found for this genre!\n");
        return;
    }

    // Sort recommendations by rating (highest first)
    for (int i = 0; i < total - 1; i++)
    {
        for (int j = 0; j < total - i - 1; j++)
        {
            if (recommended[j].rating < recommended[j + 1].rating)
            {
                Movie temp = recommended[j];
                recommended[j] = recommended[j + 1];
                recommended[j + 1] = temp;
            }
        }
    }

    printf("\nRecommended %s Movies:\n", genre);
    printf("-----------------------------------------\n");

    for (int i = 0; i < total; i++)
    {
        printf("%s | Rating: %.1f | Year: %d\n",
               recommended[i].title,
               recommended[i].rating,
               recommended[i].year);
    }
}
