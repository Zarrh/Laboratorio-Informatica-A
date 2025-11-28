#include <stdio.h>
#include <string.h>

#define txt txt1

int main() {

  char txt1[100] = "che bella giornata su Zoom";
  char txt2[100] = "misione compiuta!";

  char res[100];
  int resStringCounter = 0;

  char firstLetter = 0, lastLetter = 0;

  // printf("Insert the text:\n");
  // scanf("%s", txt); // Si ferma al primo spazio
  // fgets(txt, sizeof(txt), stdin);

  int length = strlen(txt);

  for (int i = 0; i < length; i++) {
    if (txt[i] != ' ') {
      if (firstLetter == 0) {
        firstLetter = txt[i];
      } else {
        lastLetter = txt[i];
      }
    }
    if (txt[i] == ' ') {
      if (lastLetter) {
        res[resStringCounter] = firstLetter;
        res[resStringCounter+1] = lastLetter;
        resStringCounter += 2;
      } else {
        res[resStringCounter] = firstLetter;
        resStringCounter += 1;
      }

      firstLetter = 0;
      lastLetter = 0;   
    }

    if (i == length-2) {
      res[resStringCounter] = firstLetter;
      res[resStringCounter+1] = lastLetter;
      res[resStringCounter+2] = '\0';
    }
  }

  printf("%s", res);

  return 0;
}