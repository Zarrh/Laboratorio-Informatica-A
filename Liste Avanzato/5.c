#include <stdio.h>
#include <stdlib.h>


typedef struct nd1{
  int valore;
  struct nd1* next;
} Nodo;
typedef Nodo* Lista;


typedef struct nd2{
  int valore;
  int quanteVolte;
  struct nd2* next;
} NodoRisultato;
typedef NodoRisultato* ListaRisultato;


Lista costruisci();
Lista InsInFondo(Lista lista, int elem);
void stampaLista(Lista lista);
void stampaListaRisultato(ListaRisultato risulato);

ListaRisultato InsInFondoRisultato(ListaRisultato lista, int elem);
ListaRisultato conteggiLista(Lista input);


int main(){
  Lista lista;
  lista = costruisci();
  printf("Lista in input:\n");
  stampaLista(lista);


  ListaRisultato risultato = conteggiLista(lista);


  printf("Lista corretta:\n");
  stampaListaRisultato(risultato);


  return 0;
}


Lista costruisci(){
  Lista lista = NULL;
  lista = InsInFondo(lista, 3);
  lista = InsInFondo(lista, 5);
  lista = InsInFondo(lista, 1);
  lista = InsInFondo(lista, 4);
  lista = InsInFondo(lista, 3);
  lista = InsInFondo(lista, 4);
  lista = InsInFondo(lista, 3);
  lista = InsInFondo(lista, 4);
  lista = InsInFondo(lista, 1);
  lista = InsInFondo(lista, 8);
  return lista;
}


Lista InsInFondo(Lista lista, int elem){
  if(lista==NULL){
    Nodo* punt;
    punt = (Nodo*) malloc(sizeof(Nodo));
    punt->valore = elem;
    punt->next   = NULL;
    return punt;
  } else {
    lista->next = InsInFondo(lista->next, elem);
    return lista;
  }
}

ListaRisultato InsInFondoRisultato(ListaRisultato lista, int elem){
  if(lista==NULL){
    NodoRisultato* punt;
    punt = (NodoRisultato*) malloc(sizeof(NodoRisultato));
    punt->valore = elem;
    punt->quanteVolte = 1;
    punt->next   = NULL;
    return punt;
  } else {
    lista->next = InsInFondoRisultato(lista->next, elem);
    return lista;
  }
}


void stampaLista(Lista lista){
  if(lista == NULL){
    printf("=||\n");
    return;
  } else {
    printf("%d -> ", lista->valore);
    stampaLista(lista->next);
  }
}


void stampaListaRisultato(ListaRisultato risultato){
  if(risultato == NULL){
    printf("=||\n");
    return;
  } else {
    printf("[%d (%d)] -> ", risultato->valore, risultato->quanteVolte);
    stampaListaRisultato(risultato->next);
  }
}


ListaRisultato conteggiLista(Lista input) {
  ListaRisultato res = NULL;
  int isFound = 0;

  for (Nodo* ptr = input; ptr != NULL; ptr = ptr->next) {
    isFound = 0;
    for (NodoRisultato* resultPtr = res; resultPtr != NULL; resultPtr = resultPtr->next) {
      if (resultPtr->valore == ptr->valore) {
        resultPtr->quanteVolte++;
        isFound = 1;
        break;
      }
    }
    if (!isFound) {
      res = InsInFondoRisultato(res, ptr->valore);
    }
  }

  return res;
}