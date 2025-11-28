#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


typedef struct {
  int x, y;
  char letter;
} Point;


typedef struct el {
  Point point;
  struct el* next;
} Vertex;


typedef Vertex* Polygon;


Polygon getPolygon() {
  char inputLetter;
  int x, y;

  Polygon head = malloc(sizeof(Vertex));
  Vertex* tail = head;
  tail->next = NULL;

  do {
    printf("Insert the letter of the vertex (# to stop):\t");
    scanf(" %c", &inputLetter);
    if (inputLetter == '#') {
      break; 
    }
    printf("Insert the x of the vertex:\t");
    scanf("%d", &x);
    printf("Insert the y of the vertex:\t");
    scanf("%d", &y);

    Vertex* newVertex = malloc(sizeof(Vertex));
    newVertex->next = NULL;
    Point newPoint = { x, y, inputLetter };
    newVertex->point = newPoint;
    tail->next = newVertex;
    tail = newVertex;
  } while(inputLetter != '#');

  Polygon polygon = head->next;
  free(head);
  return polygon;
}


float getPerimeter(Polygon polygon) {
  float p = 0.0;
  int x1 = polygon->point.x, y1 = polygon->point.y;
  int x2, y2;
  float d;

  for (Vertex* ptr = polygon->next; ptr != NULL; ptr = ptr->next) {
    x2 = ptr->point.x;
    y2 = ptr->point.y;

    d = sqrt((x1-x2)*(x1-x2) + (y1-y2)*(y1-y2));
    p += d;

    x1 = x2;
    y1 = y2;
  }

  d = sqrt(
    (polygon->point.x-x2)*(polygon->point.x-x2) + 
    (polygon->point.y-y2)*(polygon->point.y-y2)
  );
  p += d;

  return p;
}


int main() {

  Polygon polygon = getPolygon();

  float perimeter = getPerimeter(polygon);

  printf("The perimeter is:\t%f\n", perimeter);

  return 0;
}