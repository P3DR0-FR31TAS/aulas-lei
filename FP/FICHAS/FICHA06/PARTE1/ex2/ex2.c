#include <stdio.h>

void foo(int a, int *aPtr) {

  printf("Valor de a: %d\n", a);
  printf("Endereco de a: %p\n", &a);

  printf("Valor de aPtr %d\n", *aPtr);
  printf("Endereco de aPtr %p\n", aPtr);

  a++;
  (*aPtr)++;

}

int main(void) {
  int a = 0;
  printf("Valor de a(main): %d\n", a);
  printf("Endereco de a(main): %p\n", &a);
  
  foo(a, &a);

  printf("Valor de a(main): %d", a);

  return 0;
}