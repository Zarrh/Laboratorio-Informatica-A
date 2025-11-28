#include <stdio.h>

int main() {

  char c1, c2;

  printf("Insert the first lowercase letter\t");
  scanf(" %c", &c1);
  // fflush(stdin); // ! Non funziona su Linux con gcc
  printf("Insert the second lowercase letter\t");
  scanf(" %c", &c2);

  if (c1 < 97 || c1 > 122 || c2 < 97 || c2 > 122) {
    printf("Insert lowercarse letters");
    return 1;
  }

  printf("The first letter is: \t");
  if (c1 < c2) {
    printf("%c \n", c1);
    for (int i = c1+1; i < c2; i++) {
      printf("%c", i);
    }
  } else {
    printf("%c \n", c2);
    for (int i = c2+1; i < c1; i++) {
      printf("%c", i);
    }
  }

  return 0;
}