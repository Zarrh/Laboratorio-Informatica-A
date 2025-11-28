#include <stdio.h>

#define N 10

int main() {

  int n, X;
  int s = 0, p = 1;

  printf("Insert the index X:\t");
  scanf("%d", &X);

  if (X < 0 || X > 9) {
    printf("X must be between 0 and 9");
    return 1;
  }

  for (int i = 0; i < N; i++) {
    printf("Insert the %dth integer:\t", i);
    scanf("%d", &n);
    if (i < X) {
      s += n;
    } else if (i > X) {
      p *= n;
    }
  }

  printf("Sum:\t%d\n", s);
  printf("Product:\t%d\n", p);

  return 0;
}