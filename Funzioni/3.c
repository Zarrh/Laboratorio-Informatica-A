#include <stdio.h>

typedef struct {
  int turn;        // 1 se è il turno del giocatore 1, 2 se è il turno del giocatore 2
  int grid[3][3];  // contiene tutti 0 all'inizializzazione, 1 e 2 per i giocatori 1 e 2
} Game;


void insertMove(Game* game, int row, int col, int player) {
  game->grid[row][col] = player;
}


int selectMove(Game* game, int player) {
  // Ritorna 1 se la mossa è valida, 0 se non lo è
  int row, col;

  do {
    printf("Player %d\n", player);
    printf("Row:\t");
    scanf("%d", &row);
    printf("Col:\t");
    scanf("%d", &col);
    if (row < 0 || row > 2 || col < 0 || col > 2) {
      printf("Row and col must be between 0 and 2\n");
    }
  } while (row < 0 || row > 2 || col < 0 || col > 2);
  
  if (game->grid[row][col] != 0) {
    printf("Invalid cell: already used\n");
    return 0;
  }

  insertMove(game, row, col, player);

  return 1;
}


void viewGrid(Game game) {
  printf("\n\n-+-+-+-+-+-+--+-+-+-+-+-+--+-+-+-+-+-+--+-+-+-+-+-\n\n");
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      printf("|\t");
      if (game.grid[i][j] == 1) {
        printf("X");
      }
      if (game.grid[i][j] == 2) {
        printf("O");
      }
      printf("\t|");
    }
    printf("\n\n-+-+-+-+-+-+--+-+-+-+-+-+--+-+-+-+-+-+--+-+-+-+-+-\n\n");
  }
}


int isOver(Game game) {
  // Ritorna 1 se ha vinto 1, 2 se ha vinto 2, -1 se la partita è patta e 0 se la partita non è finita

  // Controlli sulle righe
  for (int i = 0; i < 3; i++) {
    if (game.grid[i][0] != 0 && 
      game.grid[i][0] == game.grid[i][1] && 
      game.grid[i][1] == game.grid[i][2]
    ) {
      return game.grid[i][0];   
    }
  }

  // Controlli sulle colonne
  for (int i = 0; i < 3; i++) {
    if (game.grid[0][i] != 0 && 
      game.grid[0][i] == game.grid[1][i] && 
      game.grid[1][i] == game.grid[2][i]
    ) {
      return game.grid[0][i];   
    }
  }

  // Controlli sulle due diagonali
  if (game.grid[0][0] != 0 && 
    game.grid[0][0] == game.grid[1][1] && 
    game.grid[1][1] == game.grid[2][2]
  ) {
    return game.grid[0][0];   
  }

  if (game.grid[2][0] != 0 && 
    game.grid[2][0] == game.grid[1][1] && 
    game.grid[1][1] == game.grid[0][2]
  ) {
    return game.grid[0][0];   
  }

  // Controllo sulle caselle ancora da riempire
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      if (game.grid[i][j] == 0) {
        return 0;
      }
    }
  }

  return -1;
}


int main() {

  Game mainGame = {
    1,
    {
      0, 0, 0,
      0, 0, 0,
      0, 0, 0
    }
  };

  int is_over = 0, success = 0;

  while (!is_over) {

    viewGrid(mainGame);

    do {
      success = selectMove(&mainGame, mainGame.turn);
    } while (!success);

    viewGrid(mainGame);

    is_over = isOver(mainGame);
    
    mainGame.turn = mainGame.turn % 2 + 1; // Cambia il turno
  }

  viewGrid(mainGame);

  if (is_over != -1) {
    printf("Player %d won the game!\n", is_over);
    return 0;
  }

  printf("Game was a draw");

  return 0;
}