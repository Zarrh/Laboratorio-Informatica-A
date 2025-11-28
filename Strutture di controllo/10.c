#include <stdio.h>

// int max(int a, int b) {
//   if (a >= b) {
//     return a;
//   }
//   return b;
// }

// int abs(int a) {
//   if (a >= 0) {
//     return a;
//   }
//   return -a;
// }

int main() {

  int n;
  int numberToPrint;

  int sgn_x, sgn_y;

  printf("Insert a number between 1 and 9:\t");
  scanf("%d", &n);

  if (n < 1 || n > 9) {
    printf("Number must be between 1 and 9\n");
    return 1;
  }

  for (int i = 0; i < 2*n-1; i++) {
    for (int j = 0; j < 2*n-1; j++) {
      if (((2*n-1) / 2 - i) >= 0) {
        sgn_x = 1;
      } else {
        sgn_x = -1;
      }
      if (((2*n-1) / 2 - j) >= 0) {
        sgn_y = 1;
      } else {
        sgn_y = -1;
      }
      if (sgn_x*((2*n-1) / 2 - i) >= sgn_y*((2*n-1) / 2 - j)) {
        numberToPrint = sgn_x*((2*n-1) / 2 - i)+1;
      } else {
        numberToPrint = sgn_y*((2*n-1) / 2 - j)+1;
      }
      // printf("%d", max(abs((2*n-1) / 2 - i), abs(((2*n-1) / 2 - j)))+1);
      printf("%d", numberToPrint);
    }
    printf("\n");
  }

  return 0;
}