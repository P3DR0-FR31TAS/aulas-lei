#include <stdio.h>

char *strchar(char *str, char ch) {

  while (*str != '\0')
  {
    if (*str == ch)
    {
      return str;
    }
    str++;
  }
  
  return NULL;
}

int main(void) {

  char str[] = "Pedro";
  char *p = strchar(str, 'P');

  if (p != NULL)
  {
    printf("Endereco da letra: %p", p);
  }
  else
  {
    printf("Nao encontrado!");
  }
  
  return 0;
}