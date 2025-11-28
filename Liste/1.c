#include <stdio.h>
#include <stdlib.h>


typedef struct EL{
  int info;
  struct EL * next;
} ListElement;
typedef ListElement* List;


int isEmpty( List list );
List InsertFront( List list, int elem );
int isElementPresent(int element, List l);
List create1();
List create2();
void ViewList( List list );


int main() {
  List list = NULL, list1 = NULL, list2 = NULL;     

  list1=create1();
  list2=create2();

  ViewList(list1);
  printf("\n\n");
  ViewList(list2);
  printf("\n\n");
  
  list = isDivisibleBy3List(list1, list2);
  
  ViewList(list);
  printf("\n\n");
  
  return 0;
}


void ViewList( List list ) {
  if ( isEmpty(list) ) {
    printf(" ---| \n");
    return;
  }

  printf(" %d ---> ",list->info); 
  ViewList(list->next);
}


List InsertFront( List list, int elem ) {
	List punt;
	punt = (List) malloc(sizeof(ListElement));
	punt->info = elem;
	punt->next = list;		
	return punt;
}


int isEmpty( List list ) {
  return list == NULL;
}


List create1() {
  List lis=NULL;            
  lis=InsertFront( lis, 2 );
  lis=InsertFront( lis, 12 );
  lis=InsertFront( lis, 1 );
  lis=InsertFront( lis, 4 );
  lis=InsertFront( lis, 8 );
  lis=InsertFront( lis, 34 );
  lis=InsertFront( lis, 78 );
  lis=InsertFront( lis, 26 );
  lis=InsertFront( lis, 33 );
  lis=InsertFront( lis, 11 );
  lis=InsertFront( lis, 67 );
  lis=InsertFront( lis, 83 );
  lis=InsertFront( lis, 92 );
  return lis; 
}


List create2() {
  List lis=NULL;            
  lis=InsertFront( lis, 2 );
  lis=InsertFront( lis, 10 );
  lis=InsertFront( lis, 15 );
  lis=InsertFront( lis, 48 );
  lis=InsertFront( lis, 82 );
  lis=InsertFront( lis, 11 );
  lis=InsertFront( lis, 92 );
  lis=InsertFront( lis, 22 );
  lis=InsertFront( lis, 36 );
  lis=InsertFront( lis, 19 );
  lis=InsertFront( lis, 69 );
  return lis;
}


List isDivisibleBy3List(List l1, List l2) {
  List newList = malloc(sizeof(ListElement));

  newList->next = NULL;

  ListElement* newListPtr = newList;
  ListElement* prevPtr = newList;

  for (ListElement* ptr = l1; ptr != NULL; ptr = ptr->next) {
    if (ptr->info % 3 == 0 && !isElementPresent(ptr->info, newList)) {
      newListPtr = malloc(sizeof(ListElement));
      newListPtr->info = ptr->info;
      newListPtr->next = NULL;
      prevPtr->next = newListPtr;
      prevPtr = newListPtr;
    }
  }

  for (ListElement* ptr = l2; ptr != NULL; ptr = ptr->next) {
    if (ptr->info % 3 == 0 && !isElementPresent(ptr->info, newList)) {
      newListPtr = malloc(sizeof(ListElement));
      newListPtr->info = ptr->info;
      newListPtr->next = NULL;
      prevPtr->next = newListPtr;
      prevPtr = newListPtr;
    }
  }

  return newList;
}

int isElementPresent(int element, List l) {
  for (ListElement* ptr = l; ptr != NULL; ptr = ptr->next) {
    if (ptr->info == element) {
      return 1;
    }
  }
  return 0;
}
