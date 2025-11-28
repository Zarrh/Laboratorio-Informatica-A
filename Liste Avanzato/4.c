#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct c { 
  char c;
  struct c * next; 
} Cifra;


typedef Cifra * NumTelefono;


typedef struct con { 
  char nome[1000];
  char IBAN[1000]; 
  NumTelefono numero;
  struct con * next; 
} Correntista;


typedef Correntista * ListaConti;


NumTelefono InsInTestaCifra( NumTelefono lista, char elem );
NumTelefono InsInFondoCifra( NumTelefono lista, char elem );
ListaConti costruisciListaConti();
NumTelefono costruisciNumero(char * telefono);
ListaConti InsInFondoCorrentista( ListaConti lista, char * nome, char * IBAN, char * telefono );


void stampaConti(ListaConti conti);
void correggiConti(ListaConti* conti);


int main(){
  ListaConti conti;
	conti=costruisciListaConti();

  stampaConti(conti);
  correggiConti(&conti);

  printf("\n\nConti corretti:\n\n");
  stampaConti(conti);

  return 0;
}


ListaConti costruisciListaConti(){
  ListaConti lis=NULL;
	int i=0;
	char nomi[5][20]={"Alessandro","Marco","Giacomo","Giovanni","Matteo"};
	char IBAN[5][20]={"IT020000000000000","IT020000000000000","IT020000000000000","IT020000000000000","IT020000000000000"};
	char telefoni[5][20]={"333333333","+3956789","003956565656","03456678","4444444"};
	
	for(i=0;i<5;i++)
    lis=InsInFondoCorrentista(lis,nomi[i],IBAN[i],telefoni[i]);
		
	return lis;
}


NumTelefono InsInTestaCifra ( NumTelefono lista, char elem ) {
  NumTelefono punt;
	punt = (NumTelefono) malloc(sizeof(Cifra));
	punt->c = elem; punt->next = lista;
	return punt;
}


NumTelefono InsInFondoCifra( NumTelefono lista,char elem ) {
	NumTelefono punt;
	if( lista==NULL ) {
		punt = (NumTelefono)malloc( sizeof(Cifra) );
		punt->next = NULL; punt->c = elem;
		return punt;
	} else { 
		lista->next = InsInFondoCifra( lista->next, elem );
		return lista;
	}
}


NumTelefono costruisciNumero(char * telefono){
	int i;
	NumTelefono lis=NULL;
	for(i=0;telefono[i]!='\0';i++)
		lis=InsInFondoCifra(lis,telefono[i]);
	return lis;
}


ListaConti InsInFondoCorrentista( ListaConti lista, char * nome, char * IBAN, char * telefono ) {
	ListaConti punt;
	if( lista==NULL ) {
		punt = (ListaConti)malloc( sizeof(Correntista) );
		punt->next = NULL;
		strcpy(punt->nome, nome);
		strcpy(punt->IBAN, IBAN);
		punt->numero=costruisciNumero(telefono);
		return punt;
	} else {
		lista->next = InsInFondoCorrentista( lista->next, nome, IBAN, telefono );
		return lista;
	}
}


void stampaConti(ListaConti conti) {
  for (Correntista* ptr = conti; ptr != NULL; ptr = ptr->next) {
    printf("Nome:\t%s\n", ptr->nome);
    printf("IBAN:\t%s\n", ptr->IBAN);
    printf("Numero di telefono:\t");
    for (NumTelefono num = ptr->numero; num != NULL; num = num->next) {
      printf("%c", num->c);
    }

    printf("\n----------------------\n");
  }
}


void correggiConti(ListaConti* conti) {
  for (Correntista* ptr = *conti; ptr != NULL; ptr = ptr->next) {
    for (NumTelefono num = ptr->numero; num != NULL; num = num->next) {
      if (num == ptr->numero && num->c == '+') {
        break;
      }
      if (num == ptr->numero && num->c == '0' && num->next->c == '0') {
        num->next->c = '+';
        ptr->numero = num->next;
				break;
      }
			ptr->numero = InsInTestaCifra(ptr->numero, '9');
			ptr->numero = InsInTestaCifra(ptr->numero, '3');
			ptr->numero = InsInTestaCifra(ptr->numero, '+');
			break;
    }
  }
}
