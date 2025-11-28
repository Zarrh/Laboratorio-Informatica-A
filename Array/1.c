#include <stdio.h>

#define N 5

int main() {

  char letters[N];
  char input;
  int areInOrder = 1;

  for (int i = 0; i < N; i++) {
    do {
      printf("Insert a lowercase letter:\t");
      scanf(" %c", &input);
      if (input < 97 || input > 122) {
        printf("Character not allowed\n");
      }
    } while (input < 97 || input > 122);
    letters[i] = input;
    if (i > 0 && input < letters[i-1]) {
      areInOrder = 0;
    }
  }

  if (areInOrder) {
    printf("The letters are in alphabetic order\n");
  } else {
    printf("The letters are not in alphabetic order\n");
  }

  return 0;
}