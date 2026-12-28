
#ifndef MOVIE_H
#define MOVIE_H

#define MAX_MOVIES 100

typedef struct
{
    int id;
    char title[100];
    char genre[30];
    float rating;
    int year;
} Movie;

// Movie data
int loadMovies(Movie movies[]);

// Sorting functions
void mergeSortByRating(Movie movies[], int left, int right);
void quickSortByYear(Movie movies[], int low, int high);

// Searching functions
void linearSearchByTitle(Movie movies[], int count, char title[]);
void binarySearchByTitle(Movie movies[], int count, char title[]);

// Recommendation function
void recommendMovies(Movie movies[], int count, char genre[]);

#endif
