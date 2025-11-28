#include <stdio.h>
#include <math.h>

#define SIZE 3

typedef struct { 
  double Re, Im; 
} Complex;


Complex maxMagnitude(Complex a, Complex b) {
  double ma, mb;

  ma = sqrt(a.Re*a.Re + a.Im*a.Im);
  mb = sqrt(b.Re*b.Re + b.Im*b.Im);

  if (ma >= mb) {
    return a;
  }

  return b;
} 


void getComplex(Complex* n) {
  printf("Insert the real part:\t");
  scanf("%lf", &n->Re);
  printf("Insert tihe imaginary part:\t");
  scanf("%lf", &n->Im);
}


Complex maxComplexMagnitude(Complex* array, int length) {
  Complex max = { 0.0, 0.0 };

  if (length == 0) {
    return max;
  }

  return maxMagnitude(array[0], maxComplexMagnitude(array+1, length-1));
}


int main() {

  Complex numbers[SIZE];
  Complex maxComplex;

  for (int i = 0; i < SIZE; i++) {
    getComplex(&numbers[i]);
  }

  maxComplex = maxComplexMagnitude(numbers, SIZE);

  printf("The number with greatest magnitude is: %lf + i(%lf)", maxComplex.Re, maxComplex.Im);

  return 0;
}