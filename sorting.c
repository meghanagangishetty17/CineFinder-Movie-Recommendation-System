
#include "movie.h"

// Merge function for Merge Sort
void merge(Movie movies[], int left, int mid, int right)
{
    Movie temp[MAX_MOVIES];

    int i = left;
    int j = mid + 1;
    int k = left;

    while (i <= mid && j <= right)
    {
        if (movies[i].rating >= movies[j].rating)
            temp[k++] = movies[i++];
        else
            temp[k++] = movies[j++];
    }

    while (i <= mid)
        temp[k++] = movies[i++];

    while (j <= right)
        temp[k++] = movies[j++];

    for (i = left; i <= right; i++)
        movies[i] = temp[i];
}

// Merge Sort: Highest rating first
void mergeSortByRating(Movie movies[], int left, int right)
{
    if (left < right)
    {
        int mid = left + (right - left) / 2;

        mergeSortByRating(movies, left, mid);
        mergeSortByRating(movies, mid + 1, right);

        merge(movies, left, mid, right);
    }
}

// Swap two movies
void swap(Movie *a, Movie *b)
{
    Movie temp = *a;
    *a = *b;
    *b = temp;
}

// Partition function for Quick Sort
int partition(Movie movies[], int low, int high)
{
    int pivot = movies[high].year;
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (movies[j].year <= pivot)
        {
            i++;
            swap(&movies[i], &movies[j]);
        }
    }

    swap(&movies[i + 1], &movies[high]);

    return i + 1;
}

// Quick Sort: Oldest year first
void quickSortByYear(Movie movies[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(movies, low, high);

        quickSortByYear(movies, low, pi - 1);
        quickSortByYear(movies, pi + 1, high);
    }
}
