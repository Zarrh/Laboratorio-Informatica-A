#include <stdio.h>
#include <math.h>

typedef struct {
  float x;
  float y;
} Point;


void printPoint(Point p) {
  printf("x:\t%f\n", p.x);
  printf("x:\t%f\n", p.y);
  // ?
}

Point getPoint() {
  float x, y;

  printf("Insert the x coordinate of the point:\t");
  scanf("%f", &x);
  printf("Insert the y coordinate of the point:\t");
  scanf("%f", &y);

  Point newPoint = {x, y};

  return newPoint;
}

float computeNorm(Point p) {
  return (float) sqrt(p.x*p.x + p.y*p.y);
}

float computeDistane(Point p1, Point p2) {
  return (float) sqrt((p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y));
}

float length(Point p[], int n) {
  float totalLength = 0.0;

  for (int i = 0; i < n - 1; i++) {
    totalLength += computeDistane(p[i], p[i+1]);
  }

  return totalLength;
}

int main() {

  Point points[3] = {{0.0, 0.0}, {1.0, 1.0}, {0.0, 2.0}};

  printf("%f\n", length(points, 3));

  return 0;
}