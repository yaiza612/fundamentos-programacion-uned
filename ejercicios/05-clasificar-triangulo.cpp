/**Clasificador de triangulos*/
/* Introduzca los lados de un triangulo y lo clasificara segun sus caracteristicas*/

#include<stdio.h>

int main() {

  int a,b,c;
  printf("Introduzca los lados del triangulo: \n");
  scanf("%d%d%d", &a,&b,&c);

  if ((a+b)<c||(a+c)<b||(c+b)<a) {
    printf("No es un triangulo");
  } else {
    printf("Es un triangulo ");
    if ((a==b) && (b==c) && (c==a)) {
      printf("equilatero ");
    } else if ((a!=b)&&(b!=c)&&(c!=a)) {
      printf("escaleno ");
    } else {
      printf("isosceles ");
    };

  };

  if ((a*a)+(b*b)==(c*c) || (b*b)+(c*c)==(a*a) || (c*c)+(a*a)==(b*b)) {
    printf("y rectangulo");
  };
}

