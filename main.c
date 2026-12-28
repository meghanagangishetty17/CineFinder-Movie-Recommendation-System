
#include <stdio.h>
#include <string.h>
#include "movie.h"

void displayMovies(Movie movies[], int count)
{
    printf("\n%-5s %-22s %-12s %-8s %-6s\n",
           "ID", "TITLE", "GENRE", "RATING", "YEAR");

    printf("-------------------------------------------------------------\n");

    for (int i = 0; i < count; i++)
    {
        printf("%-5d %-22s %-12s %-8.1f %-6d\n",
               movies[i].id,
               movies[i].title,
               movies[i].genre,
               movies[i].rating,
               movies[i].year);
    }
}

int main()
{
    Movie movies[MAX_MOVIES];
    int count = loadMovies(movies);
    int choice;
    char title[100];
    char genre[30];

    do
    {
        printf("\n====================================\n");
        printf("       CINEFINDER MOVIE SYSTEM\n");
        printf("====================================\n");

        printf("1. Display All Movies\n");
        printf("2. Sort Movies by Rating (Merge Sort)\n");
        printf("3. Sort Movies by Year (Quick Sort)\n");
        printf("4. Search Movie (Linear Search)\n");
        printf("5. Search Movie (Binary Search)\n");
        printf("6. Recommend Movies by Genre\n");
        printf("7. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice)
        {
            case 1:
                displayMovies(movies, count);
                break;

            case 2:
                mergeSortByRating(movies, 0, count - 1);
                printf("\nMovies sorted by rating!\n");
                displayMovies(movies, count);
                break;

            case 3:
                quickSortByYear(movies, 0, count - 1);
                printf("\nMovies sorted by year!\n");
                displayMovies(movies, count);
                break;

            case 4:
                printf("Enter movie title: ");
                fgets(title, sizeof(title), stdin);
                title[strcspn(title, "\n")] = '\0';

                linearSearchByTitle(movies, count, title);
                break;

            case 5:
                printf("Enter movie title: ");
                fgets(title, sizeof(title), stdin);
                title[strcspn(title, "\n")] = '\0';

                // Arrange titles alphabetically before binary search
                // (A separate alphabetical sort will be added.)
                printf("\nBinary search will be enabled after adding alphabetical sorting.\n");
                break;

            case 6:
                printf("Enter genre (Action, Sci-Fi, Romance, Thriller, Animation, Horror): ");
                fgets(genre, sizeof(genre), stdin);
                genre[strcspn(genre, "\n")] = '\0';

                recommendMovies(movies, count, genre);
                break;

            case 7:
                printf("\nThank you for using CineFinder!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 7);

    return 0;
}
