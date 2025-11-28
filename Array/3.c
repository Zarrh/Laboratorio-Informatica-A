#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 64

int main() {

  char string1[MAX_LENGTH], string2[MAX_LENGTH]; // Possibile buffer overflow
  int counter = 0, j = 0;

  printf("Insert the first string:\t");
  scanf("%s", string1);
  printf("Insert the second string:\t");
  scanf("%s", string2);

  if (strlen(string2) > strlen(string1)) {
    printf("The second string must be smaller or equal to the first string");
    return 1;
  }

  // Non conto le sovrapposizioni
  for (int i = 0; i < strlen(string1); i++) {
    if (string1[i] == string2[j]) {
      j++;
    } else {
      j = 0;
    }
    if (j == strlen(string2)) {
      counter++;
      j = 0;
    }
  }

  printf("The string %s is contained %d times in the string %s", string2, counter, string1);

  return 0;
}