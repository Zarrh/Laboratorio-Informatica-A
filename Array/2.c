#include <stdio.h>

#define N 10

int main() {

  int X;
  int numbers[N];
  int sum = 0, product = 1;

  printf("Insert the index X:\t");
  scanf("%d", &X);
  if (X < 0 || X > 9) {
    printf("Index must be between 0 and 9\n");
    return 1;
  }

  for (int i = 0; i < N; i++) {
    printf("Insert the %dth integer:\t", i);
    scanf("%d", &numbers[i]);
  }

  for (int i = 0; i < X; i++) {
    sum += numbers[i];
  }

  for (int i = X+1; i < N; i++) {
    product *= numbers[i];
  }

  printf("The sum is:\t%d\n", sum);
  printf("The product is:\t%d\n", product);

  return 0;
}