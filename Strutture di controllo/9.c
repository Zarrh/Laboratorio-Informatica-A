#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define MAX 300

int main() {

  srand(time(NULL));

  int guess, number;

  number = rand() % MAX;

  do {
    printf("Insert your guess\t");
    scanf("%d", &guess);
    if (guess < number) {
      printf("Wrong, the number is greater than %d\n", guess);
    } else if (guess > number) {
      printf("Wrong, the number is smaller than %d\n", guess);
    }
  } while (guess != number);

  printf("You guessed the number %d\t", number);
  
  return 0;
}