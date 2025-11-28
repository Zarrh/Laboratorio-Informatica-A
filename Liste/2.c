#include <stdio.h>
#include <stdlib.h>


typedef struct EL{
  int info;
  struct EL * next;
} Node;

typedef Node* List;


int isEmpty( List list );
List insertFront( List list, int elem );
List create1();
List create2();
void viewList( List list );
float averageCommonElements(List l1, List l2);
int isElementPresent(int element, List l);



int main() {
  List list1 = NULL, list2 = NULL;    
  float avg;

  list1 = create1();
  list2 = create2();

  viewList(list1);
  printf("\n\n");
  viewList(list2);
  printf("\n\n");

  avg = averageCommonElements(list1, list2);

  printf("Average is:\t%f\n", avg);
  printf("\n\n");
  
  return 0;
}


void viewList( List list ) {
  if ( isEmpty(list) ) {
    printf(" ---| \n");
    return;
  }

  printf(" %d ---> ",list->info); 
  viewList(list->next);
}


List insertFront( List list, int elem ) {
	List punt;
	punt = (List) malloc(sizeof(Node));
	punt->info = elem;
	punt->next = list;		
	return  punt;
}


int isEmpty( List list ) {
  return list == NULL;
}


List create1() {
  List lis=NULL;            
  lis=insertFront( lis, 2 );
  lis=insertFront( lis, 12 );
  lis=insertFront( lis, 1 );
  lis=insertFront( lis, 4 );
  lis=insertFront( lis, 8 );
  lis=insertFront( lis, 34 );
  lis=insertFront( lis, 78 );
  lis=insertFront( lis, 26 );
  lis=insertFront( lis, 33 );
  lis=insertFront( lis, 11 );
  lis=insertFront( lis, 67 );
  lis=insertFront( lis, 83 );
  lis=insertFront( lis, 92 );
  return lis; 
}


List create2() {
  List lis=NULL;            
  lis=insertFront( lis, 2 );
  lis=insertFront( lis, 10 );
  lis=insertFront( lis, 15 );
  lis=insertFront( lis, 48 );
  lis=insertFront( lis, 82 );
  lis=insertFront( lis, 11 );
  lis=insertFront( lis, 92 );
  lis=insertFront( lis, 22 );
  lis=insertFront( lis, 36 );
  lis=insertFront( lis, 19 );
  lis=insertFront( lis, 69 );
  return lis;
}



float averageCommonElements(List l1, List l2) {
  float avg = 0.0;
  int sum = 0;
  int n = 0;

  for (Node* ptr = l1; ptr != NULL; ptr = ptr->next) {
    if (isElementPresent(ptr->info, l2)) {
      sum += ptr->info;
      n++;
    }
  }

  if (n == 0) {
    return 0;
  }

  return (float) (sum / n);
}

int isElementPresent(int element, List l) {
  for (Node* ptr = l; ptr != NULL; ptr = ptr->next) {
    if (ptr->info == element) {
      return 1;
    }
  }

  return 0;
}