
#include <stdio.h>
#include <string.h>
#include "movie.h"

int loadMovies(Movie movies[])
{
    Movie data[] = {
        {101, "Inception", "Sci-Fi", 8.8, 2010},
        {102, "Interstellar", "Sci-Fi", 8.7, 2014},
        {103, "The Dark Knight", "Action", 9.0, 2008},
        {104, "Titanic", "Romance", 7.9, 1997},
        {105, "Avatar", "Sci-Fi", 7.9, 2009},
        {106, "Joker", "Thriller", 8.4, 2019},
        {107, "The Avengers", "Action", 8.0, 2012},
        {108, "Coco", "Animation", 8.4, 2017},
        {109, "Frozen", "Animation", 7.4, 2013},
        {110, "Dune", "Sci-Fi", 8.0, 2021},
        {111, "The Notebook", "Romance", 7.8, 2004},
        {112, "John Wick", "Action", 7.4, 2014},
        {113, "Parasite", "Thriller", 8.5, 2019},
        {114, "Toy Story", "Animation", 8.3, 1995},
        {115, "La La Land", "Romance", 8.0, 2016},
        {116, "Shutter Island", "Thriller", 8.2, 2010},
        {117, "Gladiator", "Action", 8.5, 2000},
        {118, "Up", "Animation", 8.3, 2009},
        {119, "Gravity", "Sci-Fi", 7.7, 2013},
        {120, "The Conjuring", "Horror", 7.5, 2013}
    };

    int count = sizeof(data) / sizeof(data[0]);

    for (int i = 0; i < count; i++)
    {
        movies[i] = data[i];
    }

    return count;
}
