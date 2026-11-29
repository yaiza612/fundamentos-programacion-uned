/*****************************************************
**Programa de aparcamiento que permite aparcar, imprimir**
**ocupacion del parking y salir                          **
************************************************************/

#include<stdio.h>

/*Definicion de tipos*/

typedef struct TipoAparcamiento{bool PlazasPequenas[15]; bool PlazasGrandes[10];};


/*Definicion de funciones para aparcar y salir*/

TipoAparcamiento Aparcar(TipoAparcamiento p, char tamano){
  char buscar_plaza_grande = false;
  bool allTrue;
  if(tamano=='P'){
    allTrue = true;
    for(int i=0; i<=14; i++){
      if(!(p.PlazasPequenas[i])&& allTrue){
          p.PlazasPequenas[i]=true;
          printf("Aparque en la plaza P %d ", i+1);
          allTrue=false;
          };
          };
    if(allTrue){buscar_plaza_grande=true;};
    };
  if(tamano=='G' || buscar_plaza_grande){
    allTrue = true;
      for(int j=0; j<=9; j++){
      if(!(p.PlazasGrandes[j])&& allTrue){
        p.PlazasGrandes[j]=true;
        printf("Aparque en la plaza G %d ", j+1);
        allTrue = false;};
        };
      if(allTrue){printf("Lo sentimos, no hay plazas libres");}
  };
  return p;
  }

TipoAparcamiento Salir(TipoAparcamiento p, char tipo_plaza, int numero_plaza){
  if(tipo_plaza=='P'){
    p.PlazasPequenas[numero_plaza]=false;
    printf("Plaza liberada en %c%d", tipo_plaza, numero_plaza+1);};
  if(tipo_plaza=='G'){
    p.PlazasGrandes[numero_plaza]=false;
    printf("Plaza liberada en %c%d", tipo_plaza, numero_plaza+1);};
  return p;
    }

/*Procedimiento para imprimir el parking*/

void Imprimir_aparcamiento(const TipoAparcamiento p){
  for(int i=0; i<=9; i++){
    printf("G%d\t", i+1);};
  printf("\n");
  for(int i=0; i<=9; i++){
    if (p.PlazasGrandes[i]){
      printf("(*)\t");}else{
        printf("\t");};
    };
  printf("\n");
  for(int i=0; i<=14; i++){
    printf("P%d\t", i+1);};
  printf("\n");
  for(int i=0; i<=14; i++){
    if (p.PlazasPequenas[i]){
      printf("(*)\t");}else{
        printf("\t");};
    };
  }

/*Programa*/

int main(){
  TipoAparcamiento parking;
  char opcion;
  char tamano;
  char tipo_plaza;
  int numero_plaza;
  bool sigo = true;

  /*Inicializacion del parking*/
  for(int q=0; q<=14; q++){
    parking.PlazasPequenas[q]=false;};

  for(int g=0;g<=9;g++){
    parking.PlazasGrandes[g]=false;};

  printf("\n Elija una opcion: Aparcar (A), Salir (S), Ver parking (V), Finalizar (F) ");
  while(sigo){

    scanf("%c", &opcion);
    switch(opcion){
      case 'A':
        printf("\n Elija un tamano de coche: Pequeno ('P') o Grande ('G') ");
        scanf("\n%c", &tamano);
        parking = Aparcar(parking, tamano);
        break;
      case 'S':
        printf("\n Por favor, introduzca su plaza de aparcamiento (Por ejemplo P2) ");
        scanf("\n%c%d", &tipo_plaza, &numero_plaza);
        parking = Salir(parking, tipo_plaza, numero_plaza-1);
        break;
      case 'V':
        Imprimir_aparcamiento(parking);
        break;
      case 'F':
        sigo=false;
        break;
      default:
       printf("\n Elige una opcion valida: Aparcar (A), Salir (S), Ver parking (V), Finalizar (F)");
    };

    };

}






























