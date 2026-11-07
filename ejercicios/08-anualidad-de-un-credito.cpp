/** Programa que calcula la anualidad de un credito usando una formula francesa*/
/* Para los calculos es necesario introducir capital, interes y años del credito*/

#include<stdio.h>

int main() {
  int Capital;
  int Interes;
  int Anos;
  float Anualidad;
  float Amortizacion;
  float Intereses;
  float acumulador=1;
  float Capital_pendiente;
  float termino_eq;

  printf("Capital? ");
  scanf("%d", &Capital);
  printf("\n");
  printf("Interes(%)? ");
  scanf("%d", &Interes);
  printf("\n");
  printf("Años? ");
  scanf("%d", &Anos);
  printf("\n");

  Capital_pendiente=Capital;
  termino_eq=1+(float(Interes)/100);



  for (int a=1;a<=Anos;a++) {
    acumulador=termino_eq*acumulador;
  };
  Anualidad=Capital*((acumulador * (float(Interes)/100))/(acumulador-1));
  Intereses=Capital_pendiente*(float(Interes)/100);
  Amortizacion=Anualidad-Intereses;
  printf("Anualidad: ");
  printf("%d", int(Anualidad));
  printf("\n");
  printf("\n Año  Intereses  Amortización");
  printf("\n");
  for (int a=1;a<=Anos;a++) {
    printf("%d\t%d\t%d", a    , int(Intereses), int(Amortizacion));
    printf("\n");
    Capital_pendiente=Capital_pendiente-Amortizacion;
    Intereses=Capital_pendiente*(float(Interes)/100);
    Amortizacion=Anualidad-Intereses;
  };







}
