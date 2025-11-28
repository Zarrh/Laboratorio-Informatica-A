#include <stdio.h>

int divisorsSum(int a) {

  int s = 1;

  for (int i = 2; i <= a / 2; i++) {
    if (a % i == 0) {
      s += i;
    }
  }

  return s;
}

int isPerfect(int a) {
  int sum = divisorsSum(a);

  if (sum == a) {
    return 1;
  }

  return 0;
}

int main() {

  int n, isNPerfect;

  do {
    printf("Insert a positive integer:\t");
    scanf("%d", &n);
  } while (n <= 0);

  isNPerfect = isPerfect(n);
  
  if (isNPerfect) {
    printf("%d is a perfect number\n", n);
    return 0;
  }

  int sum = divisorsSum(n);

  if (sum > n) {
    printf("%d is a non abundant number\n", n);
  } else {
    printf("%d is an abundant number\n", n);
  }

  return 0;
}