/**Programa que devuelve numeros perfectos*/
/*Devuelve lista de numeros perfectos, es decir, aquellos en las que la suma de sus divisores igualan el numero*/

/*Importamos librerias*/
#include <stdio.h>

int importar_numero(){
  int candidato;
  printf("Por favor, introduzca un numero: ");
  scanf("%d", &candidato);
  return candidato;
}

bool es_perfecto(int numero){
  int suma=0;
  for (int d=numero-1;d>=1;d--){
    if(numero%d==0){
      suma=suma+d;};
  };
  if(suma==numero){
    return true;
    }else{
    return false;
    };
}

int main(){
  int candidato=importar_numero();
  while(candidato>=2){
    if(es_perfecto(candidato)){
      printf("%d", candidato);
      printf("\n");
      };
    candidato--;
    };
  return 0;
}
