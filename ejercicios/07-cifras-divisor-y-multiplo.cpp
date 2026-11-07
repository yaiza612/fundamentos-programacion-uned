/** Imprime los numeros conprendidos entre el 1 y el 1000 que siguen las siguientes reglas:
La suma de sus cifras debe ser un divisor de N y el producto de sus cifras es un multiplo de N*/

#include<stdio.h>

int main(){
 int N;
 int contador;
 int c;
 int suma;
 int producto;
 printf("Introduzca un numero \n");
 scanf("%d", &N);
 for (int i=1;i<=9999;i++){
  contador=i;
  suma=0;
  producto=1;
  while(contador>=1){
  c=contador%10;
  suma=suma+c;
  producto=producto*c;
  contador = contador/10;}
  if (N%suma==0 && producto%N==0){
    printf("%d", i );
    printf(" ");
    };
      };
 }
