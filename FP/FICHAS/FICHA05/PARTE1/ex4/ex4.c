#include <stdio.h>

void somaMatrizes(int n, int A[n][n], int B[n][n]) {

  int matriz_soma[n][n];

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      matriz_soma[i][j] = A[i][j] + B[i][j];
    }
  }

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      printf("[%d]", matriz_soma[i][j]);
    }
    printf("\n");
  }
}

int somatorioMatrizes(int n, int A[n][n], int B[n][n]) {
  int somaA = 0, somaB = 0;

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      somaA = somaA + A[i][j];
      somaB = somaB + B[i][j];
    }
  }

  return somaA + somaB;
}

int main(void) {

  int a[3][3] = {
    { 1, 1, 1 },
    { 1, 1, 1 },
    { 1, 1, 1 }
  };

  int b[3][3] = {
    { 1, 1, 1 },
    { 1, 1, 1 },
    { 1, 1, 1 }
  };

  somaMatrizes(3, a, b);

  printf("Somatorio das matrizes = %d", somatorioMatrizes(3, a, b));

  return 0;
}