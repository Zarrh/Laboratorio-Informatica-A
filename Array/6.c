#include <stdio.h>
#include <string.h>

int main() {

  char s1[] = "fresa";
  char s2[] = "fiera";

  int compatibilityDirect = 1, compatibilityInverse = 1;

  if (strlen(s1) != strlen(s2)) {
    printf("No compatibiliy\n");
    return 0;
  }

  int length = strlen(s1);

  for (int i = 0; i < length; i++) {
    if (i % 2 == 1 && s1[i] != s2[i]) {
      compatibilityDirect = 0;
    }
    if (i % 2 == 0 && s1[i] != s2[i]) {
      compatibilityInverse = 0;
    }
  }
  
  if (compatibilityDirect || compatibilityInverse) {
    printf("There is compatibility\n");
    return 0;
  }

  printf("No compatibiliy\n");
  return 0;
}