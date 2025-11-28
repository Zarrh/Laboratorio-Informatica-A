#include <stdio.h>

#define N 3

int main() {

  int mat[N][N];

  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      printf("Insert the item in position %dx%d\t:", i, j);
      scanf("%d", &mat[i][j]);
    }
    printf("------------------\n");
  }

  // Stampa la matrice
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      printf("%d\t", mat[i][j]);
    }
    printf("\n");
  }

  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      if (mat[i][j] % 2 == 0) {
        mat[i][j] /= 2;
      }
    }
    printf("\n");
  }

  // Stampa la matrice
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      printf("%d\t", mat[i][j]);
    }
    printf("\n");
  }

  return 0;
}