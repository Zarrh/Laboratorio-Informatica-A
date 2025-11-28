#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 5
#define COLS 5

int main() {

  srand(time(NULL));

  char mat[ROWS][COLS];
  int maxFrequency = 0;
  char mostFrequentChar;
  int frequenciesMap[127]; // Funge da hashmap

  // Riempimento della matrice
  for (int i = 0; i < ROWS; i++) {
    for (int j = 0; j < COLS; j++) {
      mat[i][j] = rand() % (126-33 + 1) + 33; // Inserisce solo caratteri stampabili
      printf("%c\t", mat[i][j]);
    }
    printf("\n");
  }

  for (int i = 0; i < sizeof(frequenciesMap) / sizeof(int); i++) {
    frequenciesMap[i] = 0;
  }

  for (int i = 0; i < ROWS; i++) {
    for (int j = 0; j < COLS; j++) {
      frequenciesMap[mat[i][j]]++;
    }
  }

  for (int i = 0; i < sizeof(frequenciesMap) / sizeof(int); i++) {
    if (frequenciesMap[i] > maxFrequency) {
      maxFrequency = frequenciesMap[i];
      mostFrequentChar = i;
    }
  }

  printf("The most frequent character is:\t %c\n", mostFrequentChar);
  printf("Its frequency is:\t%d", maxFrequency);

  return 0;
}