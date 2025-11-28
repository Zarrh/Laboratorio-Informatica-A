#include <stdio.h>
#include <stdlib.h>
#include <string.h>


#define MAX_LEN 100


typedef struct _movie {
  char title[MAX_LEN];
  char type[MAX_LEN]; // Ad esempio: horror, action . . .
  int year; // L’anno in cui è stato girato il film
} movie;


typedef struct _node {
  movie m;
  struct _node *next;
} node;

typedef node* List;


List add(List movieList);
void print(List movieList);
List search(List movieList, char * title);
List rem(List movieList, List movie);


List add(List movieList) {
  movie newMovie;
  printf("Insert the movie name:\t");
  scanf("%s", &newMovie.title);
  printf("Insert the movie genre:\t");
  scanf("%s", &newMovie.type);
  printf("Insert the movie year:\t");
  scanf("%d", &newMovie.year);

  if (movieList == NULL) {
    List newList = malloc(sizeof(node));
    newList->m = newMovie;
    newList->next = NULL;
    return newList;
  }

  List head = movieList;
  List tail = movieList->next;

  if (head->m.year >= newMovie.year) {
    List newList = malloc(sizeof(node));
    newList->m = newMovie;
    newList->next = head;
    return newList;
  }

  while (tail != NULL) {

    if (tail->m.year >= newMovie.year) {
      head->next = malloc(sizeof(node));
      head->next->m = newMovie;
      head->next->next = tail;
      return movieList;
    }

    tail = tail->next;
    head = head->next;
  }

  head->next = malloc(sizeof(node));
  head->next->m = newMovie;
  head->next->next = NULL;
  return movieList;
}


void print(List movieList) {
  for (List ptr = movieList; ptr != NULL; ptr = ptr->next) {
    printf("Movie:\t%s\n", ptr->m.title);
    printf("Genre: %s\n", ptr->m.type);
    printf("Year: %d\n", ptr->m.year);
    printf("\n------------\n");
  }
}


List search(List movieList, char * title) { // Returning the node address
  for (List ptr = movieList; ptr != NULL; ptr = ptr->next) {
    if (strcmp(ptr->m.title, title) == 0) {
      return ptr;
    }
  }

  return NULL;
}


List rem(List movieList, List movie) { // Removing the movie having address movie
  // if (movieList == NULL) return NULL;

  if (movie == NULL) return movieList;

  if (movie == movieList) {
    List newList = movieList->next;
    free(movieList);
    return newList;
  }

  List head = NULL;
  List tail = movieList;

  while (tail != NULL) {
    if (tail == movie) {
      head->next = tail->next;
      free(tail);
      return movieList;
    }
    head = tail;
    tail = tail->next;
  }

  return movieList;
}


int main() {
  
  List movies = NULL;
  movies = add(movies);
  movies = add(movies);
  movies = add(movies);

  print(movies);


  node* movieToRemove = search(movies, movies->m.title);
  movies = rem(movies, movieToRemove);

  print(movies);

  return 0;
}

