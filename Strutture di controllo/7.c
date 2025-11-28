#include <stdio.h>

int main() {

  int n1, n2;
  int min;

  printf("Insert the first number:\t");
  scanf("%d", &n1);
  printf("Insert the second number:\t");
  scanf("%d", &n2);

  if (n1 <= 0 || n2 <= 0) {
    printf("Insert positive integers\n");
    return 1;
  }

  if (n1 <= n2) {
    min = n1;
  } else {
    min = n2;
  }

  for (int i = 1; i <= min; i++) {
    if (n1 % i == 0 && n2 % i == 0) {
      printf("%d\t", i);
    }
  }

  return 0;
}