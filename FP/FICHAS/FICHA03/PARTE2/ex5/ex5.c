#include <stdio.h>

int main(void)
{

  int voto, total_votos = 0;
  int c1 = 0, c2 = 0, c3 = 0, c4 = 0, c5 = 0;
  int nulos = 0, brancos = 0;
  float p1 = 0.0, p2 = 0.0, p3 = 0.0, p4 = 0.0, p5 = 0.0;

  do
  {
    printf("CANDIDATO-1:\n");
    printf("CANDIDATO-2:\n");
    printf("CANDIDATO-3:\n");
    printf("CANDIDATO-4:\n");
    printf("CANDIDATO-5:\n");
    printf("BRANCO-0:\n");
    printf("NULO-9:\n");
    printf("SAIR- -1:\n");

    printf("INSIRA SEU VOTO:");
    scanf("%d", &voto);

    switch (voto)
    {
    case 1:
      c1 += 1;
      total_votos++;
      break;
    case 2:
      c2 += 1;
      total_votos++;
      break;
    case 3:
      c3 += 1;
      total_votos++;
      break;
    case 4:
      c4 += 1;
      total_votos++;
      break;
    case 5:
      c5 += 1;
      total_votos++;
      break;
    case 0:
      brancos += 1;
      total_votos++;
      break;
    case 9:
      nulos += 1;
      total_votos++;
      break;
    case -1:
      break;

    default:
      printf("\nEscolha invalida\n\n");
      break;
    }

  } while (voto != -1);

  p1 = (c1 * 100.0) / total_votos;
  p2 = (c2 * 100.0) / total_votos;
  p3 = (c3 * 100.0) / total_votos;
  p4 = (c4 * 100.0) / total_votos;
  p5 = (c5 * 100.0) / total_votos;

  printf("Total de votos %d\n", total_votos);

  if (total_votos > 0)
  {
    p1 = (c1 * 100.0) / total_votos;
    p2 = (c2 * 100.0) / total_votos;
    p3 = (c3 * 100.0) / total_votos;
    p4 = (c4 * 100.0) / total_votos;
    p5 = (c5 * 100.0) / total_votos;

    printf("CANDIDATO 1 TEVE: %d VOTOS e %.2f%% COMO PERCENTAGEM DE VOTOS\n", c1, p1);
    printf("CANDIDATO 2 TEVE: %d VOTOS e %.2f%% COMO PERCENTAGEM DE VOTOS\n", c2, p2);
    printf("CANDIDATO 3 TEVE: %d VOTOS e %.2f%% COMO PERCENTAGEM DE VOTOS\n", c3, p3);
    printf("CANDIDATO 4 TEVE: %d VOTOS e %.2f%% COMO PERCENTAGEM DE VOTOS\n", c4, p4);
    printf("CANDIDATO 5 TEVE: %d VOTOS e %.2f%% COMO PERCENTAGEM DE VOTOS\n", c5, p5);

    printf("VOTOS EM BRANCO:  %d VOTOS e %.2f%% COMO PERCENTAGEM DE VOTOS\n", brancos, (brancos * 100.0) / total_votos);
    printf("VOTOS NULOS:      %d VOTOS e %.2f%% COMO PERCENTAGEM DE VOTOS\n", nulos, (nulos * 100.0) / total_votos);
  }
  else
  {
    printf("Nenhum voto foi registado.\n");
  }

  return 0;
}