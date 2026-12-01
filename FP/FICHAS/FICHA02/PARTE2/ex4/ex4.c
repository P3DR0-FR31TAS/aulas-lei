#include <stdio.h>

int main(int argc, char const *argv[])
{
  float nota1, nota2, media;

  printf("Insira a primeira nota: ");
  scanf("%f", &nota1);
  printf("Insira a segunda nota: ");
  scanf("%f", &nota2);

  if(nota1 > 20 || nota2 > 20 || nota1 < 0 || nota2 < 0) {
    printf("Nota invalida");
  }
  else {
    media = ((nota1 * 0.60) + (nota2 * 0.40)) / (0.60 + 0.40);
    
    if (media > 9.5)
    {
      printf("Aluno aprovado");
    }
    else
    {
      printf("Aluno Reprovado");
    }
    
  }

  return 0;
}
