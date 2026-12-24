#include <stdio.h>
#include "myIntLib.h"

void asteriscos(int n) {
  for (int i = 0; i < n; i++)
  {
    printf("*");
  }
}

int main(void) {
  
  asteriscos(lerInteiro(2, 6));

  return 0;
}