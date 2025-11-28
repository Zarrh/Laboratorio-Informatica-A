#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 128

int isPalindrome(char* s, int length) {
  if (length == 1 || length == 0) {
    return 1;
  }
  
  return s[0] == s[length-1] && isPalindrome(s+1, length-2);
}

int isTransportPalindrome(char* s, int length) {
  return isPalindrome(s+1, length-1) || isPalindrome(s, length-1);
}

int main() {

  char string[MAX_LENGTH];

  int nPalindromes = 0, nTransportPalindromes = 0;

  do {
    do {
      printf("Insert a string with at least two letters:\t");
      scanf("%s", string);
      
    } while (strlen(string) < 2);

    if (strcmp(string, "END") == 0) {
      break;
    }
    nPalindromes += isPalindrome(string, strlen(string));
    nTransportPalindromes += isTransportPalindrome(string, strlen(string));

  } while (strcmp(string, "END") != 0);

  printf("%d\n", nPalindromes);
  printf("%d\n", nTransportPalindromes);

  return 0;
}