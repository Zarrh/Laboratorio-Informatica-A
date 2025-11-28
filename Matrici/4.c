#include <stdio.h>
#define N 4

int main() {

  int M[N][N] = {
    1,  12, 0,  7,
    4,  3,  5,  5,
    6,  4,  3,  8,
    7,  5,  2,  4
  };

  int r, c;
  int isOk = 1;

  printf("Insert the row:\t");
  scanf("%d", &r);
  printf("Insert the column:\t");
  scanf("%d", &c);

  for (int i = 0; i < N; i++) {
    if (i == r) {
      continue;
    }
    if (M[i][c] >= M[r][c]) {
      isOk = 0;
      break;
    }
  }

  if (isOk) {
    for (int j = 0; j < N; j++) {
      if (j == c) {
        continue;
      }
      if (M[r][j] >= M[r][c]) {
        isOk = 0;
        break;
      }
    }
  }

  if (isOk) {
    printf("OK\n");
  } else {
    printf("NON OK\n");
  }

  return 0;
}