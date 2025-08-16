#include <stdio.h>
#include <locale.h>
#include <math.h>

int main(void)
{
  setlocale(LC_ALL, "Portuguese");

  int num, con, soma;
  double fator;

  num = 28;
  fator = 1;
  soma = 0;

  for (con = 1; con <= num; con++)
  { // con = con + 2;
    if ((con % 2) == 0)
    {
      soma = soma + con;
    }
    else
    {
      fator = fator * con;
    }
  }

  printf("A multiplicação dos números ímpares de 1 a 28 é: %.2f\n", fator);
  printf("A soma dos números pares de 1 a 28 é: %d\n", soma);

  return 0;
}
