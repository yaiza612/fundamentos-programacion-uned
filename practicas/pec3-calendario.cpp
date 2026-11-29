/**************************************
* NOMBRE: #Yaiza#
* PRIMER APELLIDO: #Arnaiz#
* SEGUNDO APELLIDO: #Alcacer#
* DNI: (omitido en el repositorio publico)
* EMAIL: (omitido en el repositorio publico)
***************************************/

#include<stdio.h>
#include<string.h>

typedef enum Tipo_dia{Lunes, Martes, Miercoles, Jueves, Viernes, Sabado, Domingo};

typedef enum Tipo_mes{Enero, Febrero, Marzo, Abril, Mayo, Junio, Julio, Agosto, Septiembre, Octubre,
                        Noviembre, Diciembre};

typedef struct Tipo_fecha{
                          int dia;
                          Tipo_mes mes;
                          int anno;
                          };
bool es_bisiesto(int a){
                        if((a%4==0)&&(a%100!=0||a%400==0)){
                          return true;
                          }else{
                          return false;
                          };
                        }

Tipo_dia dia_de_la_semana(Tipo_fecha fecha){
  Tipo_dia dia_semana;
  int dia;
  int mes;
  int anno;
  anno=fecha.anno;
  mes=int(fecha.mes)+1;

  if (mes<3){
      mes=mes+12;
      anno=anno-1;
      };

  dia=fecha.dia+((13*(mes+1))/5)+anno+(anno/4)-(anno/100)+(anno/400);
  dia=(dia+5)%7;
  dia_semana=Tipo_dia(dia);
  return dia_semana;
}


Tipo_dia primero_del_mes(Tipo_mes mes, int anno){
  Tipo_fecha fecha;
  Tipo_dia primer_dia;
  fecha.anno = anno;
  fecha.mes = mes;
  fecha.dia = 1;
  primer_dia =dia_de_la_semana(fecha);
  return primer_dia;
}


int dias_del_mes(Tipo_mes mes, int anno){
  int m = int(mes)+1;
  int total_dias;
  switch(m){
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
      total_dias=31;
      break;
    case 4:
    case 6:
    case 9:
    case 11:
      total_dias=30;
      break;
    case 2:
      if(es_bisiesto(anno)){
        total_dias=29;
        }else{
        total_dias=28;
        };
        break;
  };
  return total_dias;
    }

void imprimir_nombre_mes(Tipo_mes mes) {
   switch (int(mes)) {
      case 0:  printf("ENERO");       break;
      case 1:  printf("FEBRERO");     break;
      case 2:  printf("MARZO");       break;
      case 3:  printf("ABRIL");       break;
      case 4:  printf("MAYO");        break;
      case 5:  printf("JUNIO");       break;
      case 6:  printf("JULIO");       break;
      case 7:  printf("AGOSTO");      break;
      case 8:  printf("SEPTIEMBRE");  break;
      case 9:  printf("OCTUBRE");     break;
      case 10: printf("NOVIEMBRE");   break;
      case 11: printf("DICIEMBRE");   break;
   }
}

int ancho_nombre_mes(Tipo_mes mes) {
   int ancho;
   switch (int(mes)) {
      case 0:  ancho = 5;  break;
      case 1:  ancho = 7;  break;
      case 2:  ancho = 5;  break;
      case 3:  ancho = 5;  break;
      case 4:  ancho = 4;  break;
      case 5:  ancho = 5;  break;
      case 6:  ancho = 5;  break;
      case 7:  ancho = 6;  break;
      case 8:  ancho = 10; break;
      case 9:  ancho = 7;  break;
      case 10: ancho = 9;  break;
      case 11: ancho = 9;  break;
      default: ancho = 0;
   }
   return ancho;
}


void imprimir_mes(int mes, int anno){
  bool sigo;
  int espacios;
  int dia;
  int dia_inicio;
  int ultimo_dia;
  Tipo_dia primer_dia;
  int ancho_nombre;
  Tipo_mes nombre_del_mes;
  sigo =true;
  nombre_del_mes = Tipo_mes(mes-1);
  ancho_nombre = ancho_nombre_mes(nombre_del_mes);
  espacios=27-ancho_nombre-4;
  primer_dia = primero_del_mes(nombre_del_mes, anno);
  dia = int(primer_dia);
  dia_inicio = 1;
  ultimo_dia = dias_del_mes(nombre_del_mes, anno);
  imprimir_nombre_mes(nombre_del_mes);
  for(int i=0; i<=espacios-1; i++){
    printf(" ");
    };
  printf("%4d\n", anno);
  for (int i=0; i<=26; i++){
    printf("=");};
  printf("\n");
  printf("LU  MA  MI  JU  VI | SA  DO");
  printf("\n");
  for (int i=0; i<=26; i++){
    printf("=");};
  printf("\n");
  for (int fila = 1; fila <= 6 && sigo; fila++) {
   for (int col = 0; col <= 6; col++) {

      /* decidir qué imprimir*/
      if ((fila == 1 && col < primer_dia || (dia_inicio > ultimo_dia))) {
         printf(" .");
      } else {
         printf("%2d", dia_inicio);
         dia_inicio = dia_inicio + 1;
      }

      /* separador o salto */
      if (col == 6) {
         printf("\n");
      } else {
         if (col == 4) {
            printf(" | ");
         } else {
            printf("  ");};};
   }
   if (dia_inicio > ultimo_dia) {
   sigo = false;
}
}


  }

int main() {
   int mes;
   int anno;

   printf("Introduce el mes (1-12): ");
   scanf("%d", &mes);
   printf("Introduce el anno (1601-3000): ");
   scanf("%d", &anno);

   if (anno >= 1601 && anno <= 3000 && mes >= 1 && mes <= 12) {
      printf("\n");                  /* línea en blanco antes de la hoja */
      imprimir_mes(mes, anno);
   }

   return 0;
}




