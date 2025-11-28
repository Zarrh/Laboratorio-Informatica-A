#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_FRIENDS 5

typedef struct _person {
  char name[10], lastName[10]; // nome e cognome della persona
  struct _person* friends[MAX_FRIENDS];  // array contenente gli indirizzi delle persone nella
                                          // lista utenti che sono amici di questa persona
  int num_friends; // numero di amici contenuti nell'array amici
  struct _person* next;
} person;
  
typedef person* list;


typedef struct _user {
  person* address;
  struct _user* next;
} user;

typedef user* userList;

void viewList(list lis);
list insBottom(list l, char name[], char lastName[]);
list insertPersons(list l);
void addFriend(person* user, person* friend);
// int isPresent(person* user, person* visitedUsers);
// person* insBottomVisitedUser(list users, person* user);
void computeReacheablePersons(person* user, person* visitedUsers);

int main() {

  list l = malloc(sizeof(person));
  l->next = NULL;

  insertPersons(l);
  viewList(l);

  return 0;
}


void viewList( list lis ) {
  if ( lis == NULL ) {
    printf(" ---| \n");
    return;
  }

  printf(" %s\t ---> ", lis->name);
  viewList( lis->next );
}


list insBottom(list l, char name[], char lastName[]) {
  list ptr;
  if (l == NULL) {
    ptr = malloc(sizeof(person));
    ptr->next = NULL;
    strcpy(ptr->name, name);
    strcpy(ptr->lastName, lastName);
    return ptr;
  }

  l->next = insBottom(l->next, name, lastName);
  return l;
}


list insertPersons(list l) {
  char name[10], lastName[10];
  do {
    printf("Insert the name of the person (:q to quit):\t");
    scanf("%s", name);
    if (strcmp(name, ":q") == 0) {
      break;
    }
    printf("Insert the last name of the person:\t");
    scanf("%s", lastName);
    l = insBottom(l, name, lastName);
  } while(strcmp(name, ":q") != 0);

  return l;
}


void addFriend(person* user, person* friend) {
  int num_friends = user->num_friends;
  if (num_friends > MAX_FRIENDS-2) {
    printf("Maximum number of friends reached.\n");
    return;
  }

  user->friends[num_friends] = friend;
  user->num_friends++;
}

// int isPresent(person* user, person* visitedUsers) {
//   for (list ptr = visitedUsers; ptr != NULL; ptr = ptr->next) {
//     if (ptr == user) {
//       return 1;
//     }
//   }

//   return 0;
// }

void computeReacheablePersons(person* user, person* visitedUsers) {
  if (isPresent(user, visitedUsers)) {
    return;
  }

  
}