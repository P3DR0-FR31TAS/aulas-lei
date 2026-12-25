#include <stdio.h>

void printFirst(char *str, int n) {
  for (int i = 0; i < n; i++)
  {
    printf("%c", *str);
    str++;
  }
  
}

int main(void) {

  char str[] = "Pedro";

  printFirst(str, 3);
  
  return 0;
}