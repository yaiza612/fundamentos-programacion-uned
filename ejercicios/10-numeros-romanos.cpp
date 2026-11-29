#include<stdio.h>
#include<ctype.h>
#include<string.h>
typedef char numero_romano[20];
int va;
int vb;
int resultado;
int entero_a;
int entero_b;


void traducir_letra(char letra, int &valor){

  switch(toupper(letra)){
    case 'I':
      valor=1;
      break;
    case 'V':
      valor=5;
      break;
    case 'X':
      valor=10;
      break;
    case 'L':
      valor=50;
      break;
    case 'C':
      valor=100;
      break;
    case 'D':
      valor=500;
      break;
    case 'M':
      valor=1000;
      break;
    default:
      valor=0;
  }
}

void traducir_romano(numero_romano v, int &resultado){
  int numero_entero=0;
  int calculo;
  int longitud=strlen(v);
  for(int i=0;i<=longitud-1;i++){
    traducir_letra(v[i],   va);
    traducir_letra(v[i+1], vb);
    if(va>=vb){
      calculo = va;
      }else{calculo=-va;};
    numero_entero = numero_entero+calculo;
    };
  resultado=numero_entero;
  }


void comparador_romanos(numero_romano x, numero_romano y){
  traducir_romano(x, entero_a);
  traducir_romano(y, entero_b);
  if(entero_a>entero_b){
    printf("%s", x);
    printf(" es mayor que ");
    printf("%s", y);}else{printf("%s", y);
    printf(" es mayor que ");
    printf("%s", x);
      }
  }


int main(){
  char letra;
  numero_romano romano;
  int valor;
  int resultado;
  numero_romano romano_a;
  numero_romano romano_b;

  printf("Introducir letra: ");
  scanf("%c", &letra);

  traducir_letra(letra, valor);
  printf("%d\n", valor);

  printf("Introducir romano: ");
  scanf("%s", romano);
  traducir_romano(romano, resultado);
  printf("%d\n", resultado);

  printf("Introducir dos numeros romanos: ");
  scanf("%s%s", romano_a, romano_b);
  comparador_romanos(romano_a, romano_b);
  }
