#include <stdio.h>

#define N 20

int main() {

  int counter = 0, n = 1;
  int divisorsOfN = 0;
  int divisorsOfI = 0;
  int isHighlyComposite = 1;

  while (counter < N) {
    divisorsOfN = 0;
    isHighlyComposite = 1;
    divisorsOfI = 0;
    for (int i = 1; i <= n; i++) {
      if (n % i == 0) {
        divisorsOfN++;
      }
    } // Calcola il numero di divisori di N
    for (int i = 1; i < n; i++) {
      divisorsOfI = 0;
      for (int j = 1; j <= i; j++) {
        if (i % j == 0) {
          divisorsOfI++;
        }
      } // Calcola il numero di divisori di I
      if (divisorsOfI >= divisorsOfN) { // Compara il numero di divisori di N e I
        isHighlyComposite = 0;
        break;
      }
    }
    if (isHighlyComposite) {
      printf("%d\t", n);
      counter++;
      isHighlyComposite = 1;
    }
    n++;
  }

  return 0;
}