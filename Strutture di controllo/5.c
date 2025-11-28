#include <stdio.h>

int main() {

  int N;

  printf("Insert the number N\t");
  scanf("%d", &N);

  if (N < 1 || N > 10) {
    printf("N must be between 1 and 10");
    return 1;
  }

  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      printf("*");
    }
    printf("\n");
  }

  printf("\n");

  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      if (i > 0 && i < N-1 && j > 0 && j < N-1) {
        printf(" ");
        continue;
      } 
      printf("*");
    }
    printf("\n");
  }

  return 0;
}