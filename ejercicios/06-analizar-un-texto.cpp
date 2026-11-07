/**Analizar un texto y contabilizar caracteres*/
/*Introduzca un texto terminado en punto y el programa lo analizara*/

#include<stdio.h>
#include<ctype.h>

int main(){

  char letra;
  char contador_caracteres=0;
  char total_vocales=0;
  char total_a=0;
  char total_e=0;
  char total_i=0;
  char total_o=0;
  char total_u=0;

  printf("Escribe un texto terminado en un punto: \n");

  while (letra!='.'){
    scanf("%c", &letra);
    letra = tolower(letra);
    contador_caracteres++;
    if (letra=='a'){
      total_a++;
      total_vocales++;
      }else if(letra=='e'){
        total_e++;
        total_vocales++;
        }else if(letra=='i'){
          total_i++;
          total_vocales++;
          }else if(letra=='o'){
            total_o++;
            total_vocales++;
            }else if(letra=='u'){
              total_u++;
              total_vocales++;}
    }

    printf("Hay un total de ");
    printf("%d", contador_caracteres-1); /*Descontamos el punto final de la lista de caracteres*/
    printf(" caracteres con un total de ");
    printf("%d", total_vocales);
    printf(" vocales,de las cuales hay ");
    printf("%d", total_a);
    printf(" a ");
    printf("%d", total_e);
    printf(" e ");
    printf("%d", total_i);
    printf(" i ");
    printf("%d", total_o);
    printf(" o ");
    printf("%d", total_u);
    printf(" u.");

}
