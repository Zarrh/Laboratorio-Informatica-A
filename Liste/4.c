#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define N 5

/*
Si scriva una funzione che riceve un vettore di liste di interi positivi e la sua 
dimensione, e restituisce l'indice della locazione del vettore contenente il 
puntatore alla list per cui è massima la sum degli elementi della list stessa.
*/


/*
Si scriva una funzione che riceve un vettore di liste di interi positivi e la sua 
dimensione, e restituisce la sum delle medie di tutte le liste.
Si supponga per semplicità che non esistano liste vuote e che il vettore sia 
correttamente definito.
*/


typedef struct EL {
	int info;
	struct EL* next;
} Node;


typedef Node* List;
typedef List VectList[N];


List insBottom(List list, int elem);
void viewList(List list);
void viewVectorList(VectList vect);


void buildVect(VectList v);
List buildList(int v[], int len);
float f(VectList v, int len);
float average(List lis);

int getIndex(VectList v);
int getSum(List list);


int main(){
	float ris;
	VectList vec;
	buildVect(vec);
	viewVectorList(vec);

  int index;

  index = getIndex(vec);
  printf("Searched index:\t%d\n", index);

  ris = f(vec, N);    
  printf("%f", ris);

	return 0;
}


int getIndex(VectList v) {
  int maxSum = 0, currentSum, maxIndex = 0;
  for (int i = 0; i < N; i++) {
    currentSum = getSum(v[i]);
    if (currentSum > maxSum) {
      maxSum = currentSum;
      maxIndex = i;
    }
  }
  return maxIndex;
}

int getSum(List list) {
  int sum = 0;
	for(; list != NULL; list = list->next){
		sum = sum + list->info;
	}
	return sum;
}


float average(List lis) {
	int sum = 0, count = 0;
	for(; lis != NULL; lis = lis->next){
		sum = sum + lis->info;
		count++;
	}
	return (float) sum/count;
}


float f(VectList v, int len) {
  float sum = 0.0;

  for(int i = 0; i < len; i++){
    sum = sum + average(v[i]);
  }
	return sum;
}




void buildVect(VectList v) {
	int m[N][N*2]={
    3,  7,  1,  8,  3,  1,  9,  1,  0,  0,
    1,  4,  2,  4,  8,  2,  0,  8,  2,  7,
    2,  4,  6,  8,  3,  0,  0,  0,  0,  0,
    1,  6,  8,  3,  8,  9,  3,  0,  0,  0,
    4,  4,  8,  1,  1,  6,  0,  0,  0,  0
  };
	int leng[N] = {8, 10, 5, 7, 6};
	
	for(int i = 0; i < N; i++) {
    v[i] = buildList(m[i], leng[i]);   
  }          
}


List buildList(int v[],int len) {
	List lis = NULL;	

  for(int i = 0; i < len; i++) {
    lis = insBottom(lis, v[i]);
  } 

	return lis;
}


List insBottom(List list,int elem) {
  List punt;
  if(list==NULL) { 
    punt = (List)malloc( sizeof(Node) );
    punt->next = NULL; 
    punt->info=elem; 
    return  punt;
  }
  list->next = insBottom(list->next, elem); 
  return list;
}


void viewList(List list) {
  if (list==NULL) {
    printf(" ---| \n");
    return;
  }
  printf(" %d ---> ", list->info); 
  viewList( list->next );
}


void viewVectorList(VectList vect) {
	for(int i = 0; i < N; i++) {
		viewList(vect[i]);
		printf("\n");
	}
}
