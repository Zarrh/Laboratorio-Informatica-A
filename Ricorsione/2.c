#include <stdio.h>

int is_power(int n, int b) {
  if (b == 0 && n == 0) {
    return 1;
  }

  if (b == 0 || b == 1 && n != 1) {
    return 0;
  }

  if (n == 1) {
    return 1;
  }

  if (n % b != 0) {
    return 0;
  }

  return is_power(n/b, b);
}

int main() {

  int isPower = is_power(7*7*7, 7);

  printf("%d", isPower);

  return 0;
}
