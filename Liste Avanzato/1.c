#include <stdio.h>
#include <stdlib.h>


typedef struct EL {
	int info;
	struct EL * next;
} Node;

typedef Node* SubList;


typedef struct ELD {
	double info;
	struct ELD * next;
} NodeDouble;

typedef NodeDouble* ListDouble;


typedef struct ELL {
	SubList list;
	struct ELL * next;
} ListNode;

typedef ListNode* ListOfLists;


SubList insBottomInt(SubList list, int elem);
ListDouble insBottomDouble(ListDouble list, double elem);
ListOfLists insBottomList(ListOfLists list, SubList lis);
void viewListDouble(ListDouble list);
void viewListInt(SubList list);
void viewListOfLists(ListOfLists list);
ListOfLists build();


ListDouble getAveragesList(ListOfLists listOfLists);



int main() {
	ListOfLists lis;
	ListDouble ris = NULL;
	lis = build();
	printf("List (each element in a row)\n");
	viewListOfLists(lis);

  ris = getAveragesList(lis);

  printf("List of the averages\n");
	viewListDouble(ris);

	return 0;
}

ListDouble getAveragesList(ListOfLists listOfLists) {

  float avg = 0.0;
  int n = 0;
  
  ListDouble head = malloc(sizeof(NodeDouble));
  NodeDouble* tail = head;
  head->next = NULL;

  for (ListNode* rowPtr = listOfLists; rowPtr != NULL; rowPtr = rowPtr->next) {
    for (Node* colPtr = rowPtr->list; colPtr != NULL; colPtr = colPtr->next) {
      avg += colPtr->info;
      n++;
    }
    avg /= n;
    tail->next = malloc(sizeof(NodeDouble));
    tail->next->info = avg;
    tail = tail->next;
    tail->next = NULL;
    n = 0;
    avg = 0.0;
  }

  NodeDouble* start = head->next;
  free(head);
  return start;
}

ListOfLists build(){
	int M[5][10]={
    5,  4,  6,  5,  3,  7,  -1, -1, -1, -1,
    1,  6,  9,  1,  5,  5,  9,  0,  -1, -1,
    1,  5,  1,  1,  1,  1,  8,  9,  0,  -1,
    1,  3,  2,  4,  0,  -1, -1, -1, -1, -1,
    1,  2,  8,  8,  4,  0,  9,  0,  -1, -1
  };

  ListOfLists ris=NULL; 
  SubList temp=NULL;

	for (int i = 0; i < 5; i++) {
		temp=NULL;
    for (int k = 0; k < 10; k++) {
      if (M[i][k] != -1) temp=insBottomInt(temp, M[i][k]);
    }
		ris=insBottomList(ris, temp);
  }
	return ris;
}


SubList insBottomInt(SubList list, int elem) {
  SubList punt;

  if (list == NULL) { 
    punt = malloc( sizeof(Node) );
    punt->next = NULL; 
    punt->info = elem; 
    return punt;
  } else {
    list->next = insBottomInt(list->next, elem);
    return list;
  }
}


ListDouble insBottomDouble(ListDouble list, double elem) {
  ListDouble punt;

  if (list == NULL) { 
    punt = malloc( sizeof(Node) );
    punt->next = NULL; 
    punt->info = elem; 
    return punt;
  } else {
    list->next = insBottomDouble(list->next, elem); 
    return list;
  }
}


ListOfLists insBottomList(ListOfLists list, SubList lis) {
  ListOfLists punt;
  if (list == NULL) {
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
  if (list == NULL) printf(" ---| \n");
  else { 
    printf(" %d ---> ", list->info); 
    viewListInt( list->next );
  }
}
void viewListDouble(ListDouble list) {
  if (list == NULL) printf(" ---| \n");
  else {
    printf(" %lf ---> ", list->info); 
    viewListDouble( list->next );
  }
}
void viewListOfLists( ListOfLists list ) {
  if (list == NULL) printf("\n");
  else {
    viewListInt(list->list); 
    viewListOfLists(list->next);
  }
}