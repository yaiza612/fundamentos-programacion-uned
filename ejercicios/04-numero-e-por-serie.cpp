#include<stdio.h>

int main() {


  float error;
  float suma=2;
  float termino=1;
  int i=1;

  printf("Error? ");
  scanf("%f",&error);

  while (termino>error) {
    i++;
    termino=termino/float(i);
    suma=suma+termino;
  }

  printf("Valor de e= ");
  printf("%.8f", suma);
}

