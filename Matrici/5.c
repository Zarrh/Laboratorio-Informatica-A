#include <stdio.h>
#define N 6

int main() {

  int M[N][N] = {
    1,  12, 0,  7,  8,  8,
    4,  3,  5,  5,  5,  4,
    3,  8,  5,  5,  5,  4,
    6,  9,  5,  5,  5,  9,
    0,  1,  2,  3,  4,  4,
    6,  7,  8,  9,  4,  4
  };

  int K = N;
  int isFound = 1;

  for (int k = N; k > 0; k--) {
    // Passo una matrice N-k x N-k sopra M
    for (int row = 0; row < N-k+1; row++) {
      for (int col = 0; col < N-k+1; col++) {
        // Compara i valori nella matrice
        for (int i = row; i < row+k; i++) {
          for (int j = col; j < col+k; j++) {
            // Salta l'ultimo elemento (già comparato)
            if (i == row+k-1 && j == col+k-1) {
              break;
            } 
            // Compara un elemento con il successivo
            if (M[i][j] != M[i + ((j-col+1)/k)][((j-col+1) % k) + col]) {
              isFound = 0;
              break;
            }
          }
          if (!isFound) break;
        }
        if (isFound) {
          printf("%d\n", k);
          return 1;
        } else {
          isFound = 1;
        }
      }
    }
  }

  return 0;
}