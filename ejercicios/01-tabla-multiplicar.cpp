/**Tabla de multiplicar*/
/*Imprime tabla de multiplicar del número dado*/

#include<stdio.h>

int main() {
  int N;
  const int primero = 1;
  const int ultimo = 10;

printf("Numero?");
scanf("%d",&N);

printf("Tabla de multiplicar de ");
printf("%d", N);
printf("\n");
printf("______________________________\n");
printf("______________________________\n");

for (int k=primero; k<=ultimo; k++) {
    printf("           ");
    printf("%d", k);
    printf("x");
    printf("%d", N);
    printf("=");
    printf("%d", k*N);
    printf("\n");
    }
}
