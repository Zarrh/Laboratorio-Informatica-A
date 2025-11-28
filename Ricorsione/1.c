#include <stdio.h>
#include <string.h>

int strRecursiveCmp(char* s1, char* s2) {

  if (strlen(s1) == strlen(s2) && strlen(s1) == 0) {
    return 0;
  }

  if (s1[0] == s2[0]) {
    s1++;
    s2++;
    return strRecursiveCmp(s1, s2);
  }

  if (s1[0] > s2[0]) {
    return 1;
  }

  return -1;
}

int main() {

  char* s1 = "abcd";
  char* s2 = "abcd";

  int are_equal = strRecursiveCmp(s1, s2);
  printf("%d", are_equal);

  return 0;
}