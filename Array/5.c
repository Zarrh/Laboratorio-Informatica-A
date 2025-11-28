#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 128

int main() {

  char s[MAX_LENGTH]; // Possibile overflow
  int occurrenciesMap[127];
  int G, g, counter = 0;

  printf("Insert the string:\t");
  scanf("%s", s);

  int length = strlen(s);

  if (length == 0) {
    G = 0;
    g = 0;

    printf("G: %d\n", G);
    printf("g: %d\n", g);

    return 0;
  } 

  g = length, G = 1;

  for (int i = 0; i < 127; i++) {
    occurrenciesMap[i] = 0;
  } // Inizializza la mappa che conta le occorrenze

  for (int i = 0; i < length; i++) {
    occurrenciesMap[s[i]]++;
    if (occurrenciesMap[s[i]] > G) {
      G = occurrenciesMap[s[i]];
    }
  }

  for (int i = 0; i < 127; i++) {
    if (occurrenciesMap[i] != 0 && occurrenciesMap[i] < g) {
      g = occurrenciesMap[i];
    }
  }


  printf("G: %d\n", G);
  printf("g: %d\n", g);

  return 0;
}