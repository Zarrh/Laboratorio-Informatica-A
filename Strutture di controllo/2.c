#include <stdio.h>

int main() {

  int n, l;

  do {
    printf("Insert the number to be multiplied:\t");
    scanf("%d", &n);
    printf("Insert the number of times to multiply:\t");
    scanf("%d", &l);
    if (l <= 0 || n <= 0) {
      printf("The two numbers must be positive\n");
    }
  } while (l <= 0 || n <= 0);

  for (int i = 0; i < l; i++) {
    printf("%d\t", n*(i+1));
  }

  return 0;
}