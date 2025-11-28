#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define M 10
#define N 10

#define HOUSE 'O'
#define STREET 'X'

#define MAX_RETRIES 100


typedef char City[M][N];
typedef struct {
  int x;
  int y;
} Point;


void initCity(City city) {
  int r;
  for (int i = 0; i < M; i++) {
    for (int j = 0; j < N; j++) {
      r = rand() % 2;
      if (r == 0) {
        city[i][j] = HOUSE;
      } else {
        city[i][j] = STREET;
      }
    }
  }
}


void printCity(City city) {
  for (int i = 0; i < M; i++) {
    for (int j = 0; j < N; j++) {
      printf("%c\t", city[i][j]);
    }
    printf("\n");
  }
  printf("\n");
}


Point genStartingPoint(City city) {
  int i = 0;
  Point point = { rand() % N, rand() % M };
  do {
    point.x = rand() % N;
    point.y = rand() % M;
    i++;
    if (i > MAX_RETRIES) {
      printf("Unable to find a landing spot: quitting\n");
    }
  } while(city[point.y][point.x] == STREET && i < MAX_RETRIES);

  return point;
}


void computeAvailableNeighbours(Point startingPoint, City city) {
  if (startingPoint.y > 0 && city[startingPoint.y-1][startingPoint.x] == HOUSE) {
    city[startingPoint.y-1][startingPoint.x] = 'G';
    Point newPoint = { startingPoint.x, startingPoint.y-1 };
    computeAvailableNeighbours(newPoint, city);
  }

  if (startingPoint.y < M-1 && city[startingPoint.y+1][startingPoint.x] == HOUSE) {
    city[startingPoint.y+1][startingPoint.x] = 'G';
    Point newPoint = { startingPoint.x, startingPoint.y+1 };
    computeAvailableNeighbours(newPoint, city);
  }

  if (startingPoint.x > 0 && city[startingPoint.y][startingPoint.x-1] == HOUSE) {
    city[startingPoint.y][startingPoint.x-1] = 'G';
    Point newPoint = { startingPoint.x-1, startingPoint.y };
    computeAvailableNeighbours(newPoint, city);
  }

  if (startingPoint.y < N-1 && city[startingPoint.y][startingPoint.x+1] == HOUSE) {
    city[startingPoint.y][startingPoint.x+1] = 'G';
    Point newPoint = { startingPoint.x+1, startingPoint.y };
    computeAvailableNeighbours(newPoint, city);
  }
}



int main() {

  srand(time(NULL));

  City mainCity;

  initCity(mainCity);
  printCity(mainCity);

  Point randomStartingPoint = genStartingPoint(mainCity);

  printf("Starting x:\t%d\n", randomStartingPoint.x);
  printf("Starting y:\t%d\n", randomStartingPoint.y);

  mainCity[randomStartingPoint.y][randomStartingPoint.x] = 'G'; 
  computeAvailableNeighbours(randomStartingPoint, mainCity);

  printCity(mainCity);

  return 0;
}