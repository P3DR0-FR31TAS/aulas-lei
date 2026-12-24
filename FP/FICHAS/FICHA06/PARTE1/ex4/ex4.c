#include <stdio.h>

void ordenar(int* v1, int* v2, int* v3) {

  int temp;

  if (*v1 > *v2)
  {
    temp = *v1;
    *v1 = *v2;
    *v2 = temp;
  }

  if (*v1 > *v3)
  {
    temp = *v1;
    *v1 = *v3;
    *v3 = temp;
  }

  if (*v2 > *v3)
  {
    temp = *v2;
    *v2 = *v3;
    *v3 = temp;
  }

}

int main(void) {
  int n1 = 20;
  int n2 = 40;
  int n3 = 1;

  ordenar(&n1, &n2, &n3);

  printf("Ponteiros ordenados: %d %d %d", n1, n2, n3);

  return 0;
}