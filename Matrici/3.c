#include <stdio.h>
#define N 4

int main() {

  int M[N][N] = {
    1,  2,  0,  1,
    0,  3,  0,  2,
    0,  3,  1,  2,
    1,  1,  2,  4
  };

  int h, k;
  int counter = 0, matricesCounter = 0;

  printf("Insert h:\t");
  scanf("%d", &h);
  printf("Insert k:\t");
  scanf("%d", &k);

  if (h <= 0 || h > N || k <= 0) {
    printf("Invalid values\n");
    return 1;
  }

  if (k > h*h) {
    printf("%d\n", 0);
    return 0;
  }

  // Viene svolto qualcosa di simile alla correlazione (slittando una matrice h*h su M)
  // Potrebbe forse essere fatto in modo migliore che usando 4 for annidati
  for (int row = 0; row < N-h+1; row++) {
    for (int col = 0; col < N-h+1; col++) {
      // Controllo il numero di 1 nella sottomatrice selezionata
      for (int i = row; i < row+h; i++) { 
        for (int j = col; j < col+h; j++) {
          if (M[i][j] == 1) {
            counter++;
          }
        }
      }
      if (counter == k) {
        matricesCounter++;
      }
      counter = 0;
    }
  }

  printf("%d\n", matricesCounter);

  return 0;
}