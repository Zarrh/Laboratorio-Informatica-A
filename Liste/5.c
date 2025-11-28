#include <stdio.h>
#include <stdlib.h>


/*
Sia data una list contenente almeno due elementi i cui record sono definiti tramite la seguente struttura C:


typedef struct node{
  int value;
  struct node* next;
} node;


Scrivere una funzione listpicchi che ricevuta in ingresso una list ne restituisce una nuova costituita da tutti e soli i “picchi”,
cioè gli elementi della prima list preceduti e seguiti da elementi aventi value strettamente inferiore a quello dell’elemento stesso.


Il primo e l’ultimo elemento della list non sono da considerarsi picchi.


Per esempio, se la list in ingresso è
1 -> 5 -> 16 -> 11 -> 12 -> 4 -> 5 -> 5 -> 3 -> 1 -> 5
la list restituita conterrà:
16 -> 12
*/


typedef struct node {
  int value;
  struct node* next;
} node;
typedef node* list;


list insBottom(list lis, int elem);
void viewList(list lis);
list build();
list peakList(list lis);



int main(){
  list lis = build();
  list peaks;

  viewList(lis);
  peaks = peakList(lis);
  printf("Peaks:\n");
  viewList(peaks);

  return 0;
}




list insBottom(list lis, int elem) {
  list ptr;
  if (lis == NULL) {
    ptr = malloc(sizeof(node));
    ptr->next   = NULL;
    ptr->value = elem;
    return ptr;
  }

  lis->next = insBottom(lis->next, elem);
  return lis;
}


void viewList( list lis ) {
  if ( lis == NULL ) {
    printf(" ---| \n");
    return;
  }

  printf(" %d\t ---> ", lis->value);
  viewList( lis->next );
}


list build(){
  // 1 -> 5 -> 16 -> 11 -> 12 -> 4 -> 5 -> 5 -> 3 -> 1 -> 5
  list lis = NULL;
  lis = insBottom(lis, 1);
  lis = insBottom(lis, 5);
  lis = insBottom(lis, 16);
  lis = insBottom(lis, 11);
  lis = insBottom(lis, 12);
  lis = insBottom(lis, 4);
  lis = insBottom(lis, 5);
  lis = insBottom(lis, 5);
  lis = insBottom(lis, 3);
  lis = insBottom(lis, 1);
  lis = insBottom(lis, 5);

  return lis;
}


list peakList(list lis) {
  list peaks = malloc(sizeof(node));
  peaks->next = NULL;
  node* tail = peaks;

  node* prev = lis;
  node* curr = lis->next;
  node* next = curr->next;


  while (next != NULL) {
    if (curr->value > prev->value && curr->value > next->value) {
      node* newPeak = malloc(sizeof(node));
      newPeak->value = curr->value;
      newPeak->next = NULL;
      tail->next = newPeak;
      tail = newPeak;
    }

    prev = curr;
    curr = next;
    next = next->next;
  }

  node* result = peaks->next;
  free(peaks);
  return result;

  return peaks;
}
