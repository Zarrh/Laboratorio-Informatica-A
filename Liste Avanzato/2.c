#include <stdio.h>
#include <stdlib.h>


typedef struct EL {
	int info;
	struct EL* next;
} ListElement;


typedef ListElement* SubList;


typedef struct ELL {
	SubList list;
	struct ELL* next;
} ListNode;

typedef ListNode* ListOfLists;


SubList insBottomInt(SubList list, int elem);
ListOfLists insBottomList(ListOfLists list, SubList lis);
void viewListInt(SubList list);
void viewListOfLists(ListOfLists list);
ListOfLists build();

void cleanList(ListOfLists* listOfLists);
int areThereDuplicates(SubList list);


int main() {
	ListOfLists lis;
	lis = build();
	printf("List (each element of a row)\n");
	viewListOfLists(lis);

  cleanList(&lis);
	
  printf("List after cleaning\n");
	viewListOfLists(lis);

	return 0;
}


void cleanList(ListOfLists* listOfLists) {
  ListNode* head = NULL;
  ListNode* tail = *listOfLists;

  while (tail != NULL) {
    printf("%d\n", areThereDuplicates(tail->list));
    if (areThereDuplicates(tail->list)) {
      if (head == NULL) {
        *listOfLists = tail->next;
        free(tail);
        tail = *listOfLists;
      } else {
        head->next = tail->next;
        free(tail);
        tail = head->next;
      }
  
      continue;
    }

    head = tail;
    tail = tail->next;
  }
}


int areThereDuplicates(SubList list) {
  for (ListElement* i = list; i != NULL; i = i->next) {
    for (ListElement* j = i->next; j != NULL; j = j->next) {
      if (i->info == j->info) {
        return 1;
      } 
    }
  }

  return 0;
}


ListOfLists build() {

	int M[8][10] = {
    5,4,1,5,2,7,-1,-1,-1,-1,1,6,9,1,5,7,9,0,-1,-1,1,5,1,1,2,8,9,0,-1,-1,
		1,3,2,4,0,9,8,6,-1,-1,1,2,9,8,4,0,9,0,-1,-1,1,8,7,8,3,-1,-1,-1,-1,-1,
		1,3,4,2,5,7,9,0,-1,-1,7,8,9,-1,-1,-1,-1,-1,-1,-1
  };
	ListOfLists ris = NULL; 
  SubList temp = NULL;
	for (int i = 0; i < 8; i++) {
		temp = NULL;
    for(int k = 0; k < 10; k++) {
      if (M[i][k]!=-1) temp = insBottomInt(temp, M[i][k]);
    }
		ris = insBottomList(ris,temp);
  }
	return ris;
}


SubList insBottomInt(SubList list, int elem) {
  SubList punt;

  if(list == NULL) { 
    punt = malloc( sizeof(ListElement) );
    punt->next = NULL; 
    punt->info = elem; 
    return  punt;
  } else {
    list->next = insBottomInt(list->next, elem); 
    return list;
  }
}


ListOfLists insBottomList(ListOfLists list, SubList lis) {
   ListOfLists punt;
   if (list==NULL) { 
    punt = malloc( sizeof(ListNode) );
    punt->next = NULL; 
    punt->list = lis; 
    return punt;
   } else {
    list->next = insBottomList(list->next, lis); 
    return list;
  }
}


void viewListInt(SubList list) {
  if (list==NULL) printf(" ---| \n");
  else { 
    printf(" %d ---> ", list->info); 
    viewListInt( list->next );
  }
}
void viewListOfLists( ListOfLists list ) {
  if (list==NULL) printf("\n");
  else {
    viewListInt(list->list); 
    viewListOfLists(list->next);
  }
}


