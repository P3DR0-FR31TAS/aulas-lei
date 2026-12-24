#include "myIntLib.h"
#include <stdio.h>

int soma(int a, int b) {
  return a + b;
}

int subtracao(int a, int b) {
  return a - b;
}

int multiplicacao(int a, int b) {
  return a * b;
}

float divisao(int a, int b) {
  return a / b;
}

int lerInteiro(int min, int max) {
  int n = 0;

  do {
    scanf("%d", &n);
  } while (n > max || n < min);

  return n;
}

int maximo(int a, int b) {
  if (a > b) {
    return a;
  }
  else {
    return b;
  }

}

int minimo(int a, int b) {
  if (a > b) {
    return b;
  }
  else {
    return a;
  }
}

double potencia(int x, int y) {
  if (y == 0) {
    return 1.0;
  }
  else if (y > 0) {
    return x * potencia(x, y - 1);
  }
  else {
    potencia(x, -y);
  }
}