/**************************************
* NOMBRE: #Yaiza#
* PRIMER APELLIDO: #Arnaiz#
* SEGUNDO APELLIDO: #Alcacer#
* DNI: (omitido en el repositorio publico)
* EMAIL: (omitido en el repositorio publico)
***************************************/


/**PEC 2*/
/*Rombos*/

#include<stdio.h>

int main() {
  /* variables */
  int lado;
  int posicion;
  int resta;
  const char caracter_1 = '@';
  const char caracter_2 = '.';
  const char caracter_3 = 'o';

  /* Preguntar por el tamaño del lado del rombo */
  printf("¿Lado del Rombo?");
  scanf("%d", &lado);
  /* Condición */
  if (lado > 0 && lado < 21){
  printf("\n");
  /*Dibujar rombo*/
/*imprimir la parte de arriba del rombo*/
  for (int j=1; j<=lado; j++){
    for (int k=1; k<=lado-j; k++){
    printf(" ");}
    for (int k=1; k<=j+j-1;k++){
      resta = k-j;
      if(resta<0){
          resta = -resta;}
      posicion = (j-1-(resta))%4;
      if(posicion==0){
        printf("%c", caracter_1);
        }else if(posicion==1){
          printf("%c", caracter_2);
          }else if(posicion==2){
            printf("%c", caracter_3);
            }else if(posicion==3){printf("%c", caracter_2);};}
    printf("\n");};
/*imprimir la parte de abajo del rombo*/
  for (int j=lado-1; j>=1; j--){
    for (int k=1; k<=lado-j; k++){
    printf(" ");}
    for (int k=1; k<=j+(j-1);k++){
      resta = k-j;
      if(resta<0){
          resta = -resta;}
      posicion = (j-1-(resta))%4;
      if(posicion==0){
        printf("%c", caracter_1);
        }else if(posicion==1){
          printf("%c", caracter_2);
          }else if(posicion==2){
            printf("%c", caracter_3);
            }else if(posicion==3){printf("%c", caracter_2);};}
    printf("\n");};

  }
  }

