#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_L 50

typedef struct {
  int day, month, year;
} Date;

typedef struct ELP {
  char name[MAX_L];
  Date expiry;
  struct ELP * next;
} NodeP;

typedef NodeP * ListP;

typedef struct ELS {
  ListP products;
  struct ELS * next;
} NodeS;

typedef NodeS * ListS;


/// Funzioni implementate
ListP addProd(ListP products, char name[MAX_L], int day, int month, int year);
ListS build();
void printDate(Date d);
void printProd(NodeP* prodotto);
void printProducts(ListP products);
void stampaScaffale(NodeS* scaffale);
void stampaScaffali(ListS scaffali);
/// -------------------------


void deleteExpired(ListS* list, Date G);
int isBefore(Date d1, Date d2);


/// -------------------------------------------------------------------
/// MAIN ED ALTRE FUNZIONI
int main(){
  ListS scaffali = build();
  Date G = {5, 9, 2022};
  printf("Date di scadenza: "); printDate(G); printf("\n\n");
  printf("Prima della rimozione dei products scaduti:\n");
  stampaScaffali(scaffali);

  deleteExpired(&scaffali, G);

  printf("Dopo la rimozione dei products scaduti:\n");
  stampaScaffali(scaffali);

  return 0;
}



ListP addProd(ListP products, char name[MAX_L], int day, int month, int year){
  if(products == NULL){
    products = (ListP) malloc(sizeof(NodeP));
    Date scad = {day, month, year}; strcpy(products->name, name); products->expiry = scad; products->next = NULL;
    return products;
  } else { products->next = addProd(products->next, name, day, month, year); return products;}
}
ListS build(){
  ListS scaffali = NULL;

  scaffali = (ListS) malloc(sizeof(NodeS)); scaffali->products = NULL; scaffali->next = NULL;
  scaffali->products = addProd(scaffali->products, "Pasta", 14, 7, 2027);
  scaffali->products = addProd(scaffali->products, "Riso", 8, 11, 2020);
  scaffali->products = addProd(scaffali->products, "Farro", 9, 3, 2029);
  scaffali->next = (ListS) malloc(sizeof(NodeS));scaffali->next->products = NULL; scaffali->next->next = NULL;
  scaffali->next->products = addProd(scaffali->next->products, "Biscotti", 4, 6, 2020);
  scaffali->next->products = addProd(scaffali->next->products, "Cereali", 2, 7, 2025);
  scaffali->next->products = addProd(scaffali->next->products, "Toast", 1, 3, 2018);
  scaffali->next->next = (ListS) malloc(sizeof(NodeS));scaffali->next->next->products = NULL; scaffali->next->next->next = NULL;
  scaffali->next->next->products = addProd(scaffali->next->next->products, "More", 7, 9, 2016);
  scaffali->next->next->products = addProd(scaffali->next->next->products, "Lamponi", 25, 12, 2017);
  scaffali->next->next->products = addProd(scaffali->next->next->products, "Ribes", 18, 5, 2010);

  return scaffali;
}
void printDate(Date d){ printf("%d/%d/%d", d.day, d.month, d.year); }
void printProd(NodeP* prodotto){printf(" ~ %s in scadenza il ", prodotto->name);printDate(prodotto->expiry);}
void printProducts(ListP products){
  if(products == NULL){ printf(" * \n"); return; }
  printProd(products); printf("\n"); printProducts(products->next);
}
void stampaScaffale(NodeS* scaffale){printf("+ - - -\n"); printProducts(scaffale->products);}
void stampaScaffali(ListS scaffali){
  if(scaffali == NULL){ printf("+ _ _ _\n\n"); return; }
  stampaScaffale(scaffali);stampaScaffali(scaffali->next);
}


int isBefore(Date d1, Date d2) {
  if (d1.year < d2.year) {
    return 1;
  }
  if (d1.year > d2.year) {
    return 0;
  }

  // year1 == year2

  if (d1.month < d2.month) {
    return 1;
  }
  if (d1.month > d2.month) {
    return 0;
  }

  // month1 == month2

  if (d1.day < d2.day) {
    return 1;
  }
  if (d1.day > d2.day) {
    return 0;
  }

  // day1 == day2

  return 0;
}


void deleteExpired(ListS* list, Date G) {
  NodeS* tail = *list;

  while (tail != NULL) {

    NodeP* prodsHead = NULL;
    NodeP* prodsTail = tail->products;

    while (prodsTail != NULL) {

      if (!isBefore(G, prodsTail->expiry)) {
        if (prodsHead == NULL) {
          tail->products = prodsTail->next;
          free(prodsTail);
          prodsTail = tail->products;
        } else {
          prodsHead->next = prodsTail->next;
          free(prodsTail);
          prodsTail = prodsHead->next;
        }

        continue;
      }

      prodsHead = prodsTail;
      prodsTail = prodsTail->next;
    }

    tail = tail->next;
  }
}
