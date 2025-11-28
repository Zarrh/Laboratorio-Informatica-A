#include <stdio.h>

int main() {

  int tot;
  int grade, cfu, sum = 0, weights_sum = 0;
  float avg;

  printf("Insert the number of grades to insert\t");
  scanf("%d", &tot);

  if (tot <= 0) {
    printf("The number of grades must be positive");
    return 1;
  }

  for (int i = 0; i < tot; i++) {
    do {
      printf("Insert the grade\t");
      scanf("%d", &grade);
      printf("Insert the CFUs\t");
      scanf("%d", &cfu);
      if (cfu <= 0) {
        printf("CFUs must be positive\n");
      }
      if (grade < 1 || grade > 30) {
        printf("Grade must be between 1 and 30\n");
      }
    } while (grade < 1 || grade > 30 || cfu <= 0);
    sum += grade*cfu;
    weights_sum += cfu;
  }

  avg = (float) sum / weights_sum;
  printf("Average is:\t%f\n", avg);

  return 0;
}