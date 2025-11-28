#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 100

typedef char Tipo[N];


typedef struct ndP{
  float costo;
  int tavolo;
  Tipo nome;
  struct ndP* next;
} Piatto;


typedef Piatto* ListaP;


typedef struct ndT{
  int tavolo;
  ListaP ordiniTavolo;
  struct ndT* next;
} Tavolo;
typedef Tavolo* ListaT;


ListaP InsInFondoPiatto(ListaP lista, float costo, int tavolo, Tipo nome);
void VisualizzaListaP(ListaP lista);
ListaP costruisci();


ListaT organizzaPerTavoli(ListaP piatti);
void visualizzaTavoli(ListaT tavoli);


int main() {
  ListaP ordini = costruisci();
  ListaP temp;
  ListaT tavoli = NULL;
  VisualizzaListaP(ordini);

  tavoli = organizzaPerTavoli(ordini);
  visualizzaTavoli(tavoli);

  return 0;
}


ListaP costruisci() {
  ListaP lista = NULL;
  lista = InsInFondoPiatto(lista, 10.5, 1, "Karelian Pie"); 
  lista = InsInFondoPiatto(lista, 8.0, 1, "Makkara");
  lista = InsInFondoPiatto(lista, 12.0, 1, "Musta Makkara");
  lista = InsInFondoPiatto(lista, 20, 2, "Baltic Herrings");
  lista = InsInFondoPiatto(lista, 20, 2, "Pasta all'Amatriciana");
  lista = InsInFondoPiatto(lista, 20, 1, "Herrings");
  lista = InsInFondoPiatto(lista, 20, 4, "Sgombro al Limone");
  lista = InsInFondoPiatto(lista, 20, 4, "Tiramisu'");
  return lista;
}


ListaP InsInFondoPiatto(ListaP lista, float costo, int tavolo, Tipo nome) {
  ListaP punt;
  if(lista==NULL) { 
    punt = malloc( sizeof(Piatto) );
    punt->next = NULL; 
    punt->costo = costo; 
    punt->tavolo = tavolo; 
    strcpy(punt->nome,nome);
    return punt;
  } else {
    lista->next = InsInFondoPiatto(lista->next,costo, tavolo, nome); 
    return lista;
  }
}

ListaT InsInFondoTavolo(ListaT lista, Piatto piatto) {
  ListaT punt;
  if(lista==NULL) { 
    punt = malloc( sizeof(Tavolo) );
    punt->next = NULL; 
    punt->tavolo = piatto.tavolo; 
    punt->ordiniTavolo = malloc(sizeof(Piatto));
    punt->ordiniTavolo->next = NULL;
    strcpy(punt->ordiniTavolo->nome, piatto.nome);
    punt->ordiniTavolo->costo = piatto.costo;
    punt->ordiniTavolo->tavolo = piatto.tavolo;
    return punt;
  } else {
    lista->next = InsInFondoTavolo(lista->next, piatto); 
    return lista;
  }
}


void VisualizzaListaP(ListaP lista) {
  if (lista==NULL) printf(" ---| \n");
  else{
    printf("\n nome:%s, tav:%d (%.2f) ---> ", lista->nome, lista->tavolo, lista->costo);
    VisualizzaListaP(lista->next);
  }
}


ListaT organizzaPerTavoli(ListaP piatti) {
  ListaT res = NULL;
  int isFound = 0;
  for (ListaP ptr = piatti; ptr != NULL; ptr = ptr->next) {
    isFound = 0;
    for (ListaT tablePtr = res; tablePtr != NULL; tablePtr = tablePtr->next) {
      if (ptr->tavolo == tablePtr->tavolo) {
        isFound = 1;
        InsInFondoPiatto(tablePtr->ordiniTavolo, ptr->costo, ptr->tavolo, ptr->nome);
        break;
      }
    }
    if (!isFound) {
      res = InsInFondoTavolo(res, *ptr);
    }
  }

  return res;
}


void visualizzaTavoli(ListaT tavoli) {
  for (ListaT ptr = tavoli; ptr != NULL; ptr = ptr->next) {
    printf("--- TAVOLO ID: %d ---\n", ptr->tavolo);
    for (ListaP dishPtr = ptr->ordiniTavolo; dishPtr != NULL; dishPtr = dishPtr->next) {
      printf("nome:%s, tav:%d (%f) --->\n", dishPtr->nome, dishPtr->tavolo, dishPtr->costo);
    }
  }
}
