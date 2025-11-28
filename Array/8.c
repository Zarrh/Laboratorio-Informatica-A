#include <stdio.h>
#include <string.h>

#define txt txt1

int main() {

  char txt1[100] = "ho studiato e mi pace fare questo esercizio bene";
  char txt2[100] = "meno male che studiamo l'informatica!"; // ! Si assume che txt non termini con uno spazio

  char res[100];
  float avgLength;
  int counter = 0, arrayCounter = 0;
  int wordsLengths[100];

  // printf("Insert the text:\n");
  // scanf("%s", txt); // Si ferma al primo spazio
  // fgets(txt, sizeof(txt), stdin);

  int lengthTxt = strlen(txt);

  for (int i = 0; i < lengthTxt; i++) {
    if (txt[i] != ' ') {
      counter++;
    } 
    if (txt[i] == ' ' || i == lengthTxt-2) {
      wordsLengths[arrayCounter] = counter;
      arrayCounter++;
      counter = 0;
    } 
  }

  // Calcola la lunghezza media
  for (int i = 0; i < arrayCounter; i++) {
    avgLength += wordsLengths[i];
  }

  avgLength /= arrayCounter;

  for (int i = 0; i < arrayCounter; i++) {
    if (wordsLengths[i] >= avgLength) {
      res[i] = '+';
    } else {
      res[i] = '-';
    }
    printf("%c", res[i]);
  }

  return 0;
}