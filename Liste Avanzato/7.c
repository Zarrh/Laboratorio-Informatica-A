#include <stdio.h>

#define N 4

typedef char grid[N][N];

typedef struct mo { 
  int  r,c;  
  struct mo * next; 
} Move;
typedef Move * Game;


char findTupleVert(grid g);
char findTupleHor(grid g);
char findTupleDiag(grid g);
int result(grid g);
int play(Game game);


int main() {



  return 0;
}


char findTupleVert(grid g) {
  char currentChar = '\0';
  int isFound = 0;
  for (int i = 0; i < N; i++) {
    currentChar = g[0][i];
    isFound = 1;
    for (int j = 1; j < N; j++) {
      if (g[j][i] != currentChar) {
        isFound = 0;
        break;
      }
    }
    if (isFound) {
      return currentChar;
    }
  }

  return '\0';
}

char findTupleHor(grid g) {
  char currentChar = '\0';
  int isFound = 0;
  for (int i = 0; i < N; i++) {
    currentChar = g[i][0];
    isFound = 1;
    for (int j = 1; j < N; j++) {
      if (g[i][j] != currentChar) {
        isFound = 0;
        break;
      }
    }
    if (isFound) {
      return currentChar;
    }
  }

  return '\0';
}

char findTupleDiag(grid g) {
  char currentChar = g[0][0];
  int isFound = 1;

  for (int i = 1; i < N; i++) {
    if (g[i][i] != currentChar) {
      isFound = 0;
      break;
    }
  }
  if (isFound) return currentChar;

  char currentChar = g[0][N-1];
  int isFound = 1;

  for (int i = 1; i < N; i++) {
    if (g[i][N-1-i] != currentChar) {
      isFound = 0;
      break;
    }
  }
  if (isFound) return currentChar;

  return '\0';
}


int result(grid g) {
  char res = findTupleVert(g);
  if (res == 'X') return 1;
  if (res == 'O') return 2;

  char res = findTupleHor(g);
  if (res == 'X') return 1;
  if (res == 'O') return 2;

  char res = findTupleDiag(g);
  if (res == 'X') return 1;
  if (res == 'O') return 2;

  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      if (g[i][j] != 'X' && g[i][j] != 'O') {
        return 0;
      }
    }
  }

  return 3;
}

int play(Game game) {
  grid g;
  int counter = 0;
  char res;

  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      g[i][j] = '\0';
    }
  }

  for (Move* ptr = game; ptr != NULL; ptr = ptr->next) {
    if (counter % 2 == 0) {
      g[ptr->r][ptr->c] = 'X';
    } else {
      g[ptr->r][ptr->c] = 'O';
    }
    counter++;
    res = result(g);

    if (res != 0) {
      return res;
    }
  }

  return -1;
}