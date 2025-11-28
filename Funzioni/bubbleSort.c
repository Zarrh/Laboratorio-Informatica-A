#include <stdio.h>

int main() {

  int a[6] = {6, 5, 4, 3, 2, 1};
  int temp;

  for (int i = 0; i < 6; i++) {
    for (int j = i+1; j < 6; j++) {
      if (a[j] < a[i]) {
        temp = a[j];
        a[j] = a[i];
        a[i] = temp;
      }
    }
  }

  for (int i = 0; i < 6; i++) {
    printf("%d\n", a[i]);
  }


  return 0;
}