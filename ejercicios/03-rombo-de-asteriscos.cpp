/**Imprimir un rombo con caracter "*" */
/* Introduce el lado del rombo e imprime un rombo con ese tamaño de lado*/

#include<stdio.h>
int main(){
  int lado;
  printf("lado?");
  scanf("%d", &lado);

/*imprimir la parte de arriba del rombo*/
  for (int j=1; j<=lado; j++){
    for (int k=1; k<=lado-j; k++){
    printf(" ");}
    for (int k=1; k<=j;k++){
      printf("* ");}
    printf("\n");};
/*imprimir la parte de abajo del rombo*/
  for (int j=lado-1; j>=1; j--){
    for (int k=1; k<=lado-j; k++){
    printf(" ");}
    for (int k=1; k<=j;k++){
      printf("* ");}
    printf("\n");};

  }
