#include <stdio.h>

#define N 3

int main() {

  int mat[N][N];

  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      mat[i][j] = i*N + j+1;
      printf("%d\t", mat[i][j]);
    }
    printf("\n");
  }

  printf("-----------------\n");

  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      if (i == j) {
        printf("%d\t", mat[i][j]);
        continue;
      }
      if (j > i) {
        mat[i][j] += mat[j][i];
      } else {
        mat[i][j] = 0;
      }
      printf("%d\t", mat[i][j]);
    }
    printf("\n");
  }

  return 0;
}