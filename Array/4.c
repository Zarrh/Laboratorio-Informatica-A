#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main() {

  srand(time(NULL));

  int A[50], B[5], isMatching[5] = {0, 0, 0, 0, 0};

  // Riempio gli array
  for (int i = 0; i < 50; i++) {
    A[i] = rand() % 50;
  }

  for (int i = 0; i < 5; i++) {
    B[i] = rand() % 50;
  }

  printf("A: ");
  for (int i = 0; i < 50; i++) {
    printf("%d\t", A[i]);
  }
  printf("\n");

  printf("B: ");
  for (int i = 0; i < 5; i++) {
    printf("%d\t", B[i]);
  }
  printf("\n");

  ///////////////////////

  int isPresent = 0, isOneFound = 0;

  for (int i = 0; i < 50; i++) {
    isOneFound = 0;
    for (int j = 0; j < 5; j++) {
      if (isMatching[j] > 0) {
        isMatching[j] = (isMatching[j] + 1) % 6; // Un trucco per risolvere casi come 111112222233333...
      }
      if (A[i] == B[j]) {
        isMatching[j] = 1;
        isOneFound = 1;
      } 
    }
    if (!isOneFound) {
      for (int k = 0; k < 5; k++) {
        isMatching[k] = 0;
      } // Resetta la mappa isMatching
    }
    isPresent = 1;
    for (int k = 0; k < 5; k++) {
      if (isMatching[k] == 0) {
        isPresent = 0;
        break;
      }
    } 
    if (isPresent) {
      printf("1");
      break;
    }
  }

  return 0;
}