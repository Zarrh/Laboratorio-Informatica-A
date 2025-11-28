#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 7

typedef struct { 
  int day; 
  int month; 
  int year; 
} Date;

typedef struct { 
  char name[20]; 
  Date birthDate; 
  float weight; 
  int popolarity;
} Pig;

typedef struct { 
  int num_maialini; 
  Pig pigs[N]; 
} Farm;


int compare(Date date1, Date date2){
  if (date1.year < date2.year)
    return 1;
  if (date1.year == date2.year && date1.month < date2.month)
    return 1;   
  if (date1.year == date2.year && date1.month == date2.month && date1.day < date2.day)
    return 1;   
  if (date1.year == date2.year && date1.month == date2.month && date1.day == date2.day)
    return 0;
  return -1;   
}


void initList(Pig* v[], Farm* farm){
	for(int i = 0; i < N; i++) {
    v[i] = &farm->pigs[i];
  }
}

/* 
  !!! La funzione era definita int nonostante non ritornasse nulla. 
  Inoltre, passando farm per valore e non referenza, i puntatori sono completamente inutili, 
  dato che punteranno a zone di memoria che non saranno più utilizzate una volta terminata la 
  funzione !!!
*/


int printFarm(Pig* v[]){
	printf("Farm a:\n");
	for(int i = 0; i < N; i++){
    printf("Pig %d: %12s, %2d-%d-%2d, %5f, %5d\n", 
      i, 
      v[i]->name, 
      v[i]->birthDate.day, 
      v[i]->birthDate.month, 
      v[i]->birthDate.year, 
      v[i]->weight, 
      v[i]->popolarity
    );
	}
	
	return 0;
}



void alphabeticOrder(Pig* v[]) {
  // Bubble sort

  Pig* temp;

  for (int i = 0; i < N; i++) {
    for (int j = i+1; j < N; j++) {
      if (strcmp(v[j]->name, v[i]->name) < 0) {
        temp = v[j];
        v[j] = v[i];
        v[i] = temp;
      }
    }
  }
}

void weightOrder(Pig* v[]) {
  // Bubble sort

  Pig* temp;

  for (int i = 0; i < N; i++) {
    for (int j = i+1; j < N; j++) {
      if (v[j]->weight < v[i]->weight) {
        temp = v[j];
        v[j] = v[i];
        v[i] = temp;
      }
    }
  }
}

void dateOrder(Pig* v[]) {
  // Bubble sort

  Pig* temp;

  for (int i = 0; i < N; i++) {
    for (int j = i+1; j < N; j++) {
      if (compare(v[i]->birthDate, v[j]->birthDate) == -1) {
        temp = v[j];
        v[j] = v[i];
        v[i] = temp;
      }
    }
  }
}

void popularityOrder(Pig* v[]) {
  // Bubble sort

  Pig* temp;

  for (int i = 0; i < N; i++) {
    for (int j = i+1; j < N; j++) {
      if (v[j]->popolarity < v[i]->popolarity) {
        temp = v[j];
        v[j] = v[i];
        v[i] = temp;
      }
    }
  }
}


int main(){
	Farm farm = { 
    N, 
    {
      { "porky pig",  {12, 7, 1936},  33.50,  85 }, 
      { "miss piggy", {17, 12,1974},  23.95,  170 },
      { "babe",       {23, 1, 1999},  18.80,  250 },
      { "pumba",      {14, 11,1994},  79.99,  1690 },
      { "peppa",      {31, 5, 2004},  12.50,  8500 },
      { "ham",        {12, 7, 1968},  19.05,  290 },
      { "piglet",     {22, 4, 1926},  9.30,   1260 }
    }
  };

	Pig* alphabetic_ord[N] = { NULL };					
	Pig* date_ord[N] = { NULL };					
	Pig* weight_ord[N] = { NULL };					
	Pig* popularity_ord[N] = { NULL };					
	
	initList(alphabetic_ord, &farm);
	initList(date_ord, &farm);
	initList(weight_ord, &farm);
	initList(popularity_ord, &farm);
	
	alphabeticOrder(alphabetic_ord);
	dateOrder(date_ord);
	weightOrder(weight_ord);
	popularityOrder(popularity_ord);
	
	printf("Farm a:\n");
	for(int i = 0; i < 7; i++){
    printf(
      "Pig %d: %12s, %2d-%d-%2d, %5f, %5d\n", 
      i, 
      farm.pigs[i].name, 
      farm.pigs[i].birthDate.day, 
      farm.pigs[i].birthDate.month, 
      farm.pigs[i].birthDate.year, 
      farm.pigs[i].weight, 
      farm.pigs[i].popolarity
    );
	}

  printf("Alphabetic order:\n");
  printFarm(alphabetic_ord);
  printf("Birth date order:\n");
  printFarm(date_ord);
  printf("Weight order:\n");
  printFarm(weight_ord);
  printf("Popularity order:\n");
  printFarm(popularity_ord);
		
	return 0;
}

