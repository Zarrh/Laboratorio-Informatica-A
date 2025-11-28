#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct EL {
	char info[100];
	struct EL * next;
} Node;

typedef Node * List;


List insBottom(List list, char elem[] );
void viewList(List list);
List build();

void deleteConnectedStrings(List* list);
void getFirstTwoLetters(char dest[3], char s[]);
void getLastTwoLetters(char dest[3], char s[]);


int main(){
	List lis;

	lis = build();
	viewList(lis);

	deleteConnectedStrings(&lis);
	
  printf("List after cleaning \n");
	viewList(lis);

	return 0;
}



List build(){
	List lis=NULL;
	lis=insBottom(lis,"casa");lis=insBottom(lis,"sale");lis=insBottom(lis,"postino");
	lis=insBottom(lis,"rame");lis=insBottom(lis,"meta");lis=insBottom(lis,"sasso");
	lis=insBottom(lis,"osteria");lis=insBottom(lis,"salvia");lis=insBottom(lis,"notare");
	lis=insBottom(lis,"renna");
	
	return lis;
}


List insBottom(List list, char elem[]) {
  List ptr;
  if(list == NULL) { 
    ptr = malloc( sizeof(Node) );                
    ptr->next = NULL; 
    strcpy(ptr->info, elem); 
    return  ptr;
  }
  list->next = insBottom(list->next, elem); 
  return list;
}


void viewList(List list) {
  if (list == NULL) {
    printf(" ---| \n");
    return;
  }
  printf(" %s ---> ", list->info);
  viewList( list->next );
}


void getFirstTwoLetters(char dest[3], char s[]) {
  if (strlen(s) < 2) {
    return;
  }
  dest[0] = s[0];
  dest[1] = s[1];
  dest[2] = '\0';
}


void getLastTwoLetters(char dest[3], char s[]) {
  if (strlen(s) < 2) {
    return;
  }
  for (int i = 0; s[i+1] != '\0'; i++) {
    dest[0] = s[i];
    dest[1] = s[i+1];
  }
  dest[2] = '\0';
}


void deleteConnectedStrings(List* list) { 
  if (list == NULL || *list == NULL) return;  

  Node* head = *list; 
  Node* ptr1 = *list;
  Node* firstValidPtr = NULL; 

  Node* ptr2 = ptr1->next; 
  char lastTwoLetters[3]; 
  char firstTwoLetters[3]; 
  while (ptr2 != NULL) { 
    getLastTwoLetters(lastTwoLetters, ptr1->info); 
    getFirstTwoLetters(firstTwoLetters, ptr2->info); 

    if (lastTwoLetters[0] == firstTwoLetters[0] && lastTwoLetters[1] == firstTwoLetters[1]) { 
      head->next = ptr2->next; 
      head = ptr2->next; 
      free(ptr1);
      free(ptr2);
      ptr1 = head; 
      if (ptr1 == NULL) break;
      ptr2 = ptr1->next; 
      continue; 
    } 

    if (head == ptr1) { 
      if (firstValidPtr == NULL) firstValidPtr = head; 
      ptr1 = ptr1->next; 
      ptr2 = ptr2->next; 
      continue; 
    } 

    head = head->next; 
    ptr1 = ptr1->next; 
    ptr2 = ptr2->next; 
  } 

  *list = firstValidPtr; 
}
