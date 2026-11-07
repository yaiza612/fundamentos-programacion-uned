/**Calcular el máximo común divisor*/
/* Introduces dos numeros y calcula el máximo comun divisor por fuerza bruta */

#include<stdio.h>

int main(){

  int d;
  int a;
  int b;

  printf("Primer numero?");
  scanf("%d", &a);
  printf("Segundo numero?");
  scanf("%d", &b);

  if (a<b){
  d=a;
  }else{d=b;
  };

  while ((a%d)!=0||(b%d)!=0){
  d--;
  }

  printf("El maximo comun divisor es: ");
  printf("%d", d);

}
