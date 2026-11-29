#include<ctype.h>
#include<stdio.h>
#include<string.h>

typedef bool TipoLetras[26];
typedef char TipoPalabras[21];
TipoLetras letras;
int vocales_distintas=0;
int consonantes_distintas=0;
TipoPalabras palabra;


void leer_caracteres_palabra(TipoPalabras v, TipoLetras &letras){
  int longitud_palabra = strlen(v);
  for (int j = 0; j <= 25; j ++) {
   letras[j] = false;
   };
  for (int i=0; i<=longitud_palabra-1; i++){
    if (isalpha(v[i])){
      letras[tolower(v[i])-'a']=true;};
    };
  }

void es_vocal_o_consonante(TipoLetras v, int &consonantes_distintas, int &vocales_distintas){
  int caracter;
  for (int i=0; i<=25; i++){
    if (v[i]){
      caracter = i + 'a';
      if (caracter=='a'||caracter=='e'||caracter=='i'||caracter=='o'||caracter=='u'){
        vocales_distintas ++;}else{
          consonantes_distintas++;};
      };
      };
  }


int main(){
  TipoPalabras palabra;
  TipoLetras resultado;
  bool sigo=true;
  int palabras_con_M = 0;
  int palabras_con_N = 0;
  int N;
  int M;
  int consonantes = 0;
  int vocales = 0;
  int total_palabras = 0;

  printf("Introduce numero de vocales que quieres examinar: ");
  scanf("%d", &N);
  printf("Introduce numero de consonantes que quieres examinar: ");
  scanf("%d", &M);
  printf("Introduce tu texto terminado en . \n");
  while(sigo){
    vocales = 0;
    consonantes = 0;
    scanf("%s", palabra);
    leer_caracteres_palabra(palabra, resultado);
    es_vocal_o_consonante(resultado, consonantes, vocales);
    if (vocales>=N){
      palabras_con_N++;};
    if (consonantes>=M){
      palabras_con_M++;};
    total_palabras++;
    if(palabra[strlen(palabra)-1]=='.'){
      sigo=false;};
    };
    printf("Palabras totales: ");
    printf("%d", total_palabras);
    printf("\nPalabras con N vocales distintas: ");
    printf("%d", palabras_con_N);
    printf("\nPalabras con M consonantes distintas: ");
    printf("%d", palabras_con_M);

  }
