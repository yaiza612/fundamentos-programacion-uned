# Fundamentos de Programación — UNED

Ejercicios y prácticas de la asignatura **Fundamentos de Programación** (UNED, curso
2026/27), escritos en **C±**.

---

## Qué es C±

C± no es C ni C++: es un **subconjunto didáctico de C/C++** definido por la UNED para
esta asignatura. El entorno de prácticas incluye un **precompilador** que analiza el
fuente con la gramática de C± (publicada en el apéndice A del libro de la asignatura)
antes de pasárselo a `g++`, y rechaza cualquier construcción que no encaje — aunque
C++ la aceptaría sin protestar.

El efecto práctico es que el lenguaje obliga a un estilo concreto. Algunas de sus reglas:

| Regla de C± | Rechazado | Aceptado |
|---|---|---|
| En la condición final de un `for` no valen `<` ni `>` | `for (int i=0; i<10; i++)` | `for (int i=1; i<=10; i++)` |
| Parte declarativa y ejecutiva separadas | declarar dentro del cuerpo de un bucle | declarar al principio del subprograma |
| No se inicializa dentro de una lista de variables | `int a = 0, b = 1;` | una declaración por línea |
| Conversión de tipos siempre explícita | `float tipo = interes/100;` | `float tipo = float(interes)/100.0;` |
| Una asignación no puede ser una condición | `if (a = 0)` | `if (a == 0)` |
| `break` obligatorio en **todos** los `case` | un `case` sin `break` | `break` en cada uno, también en `default` |
| Prohibido usar punteros como formaciones | `*(v+i)` | `v[i]` |

El examen de la asignatura se hace **a mano, en papel y sin compilador**, lo que
cambia bastante cómo se escribe el código: menos atajos, más comprobación mental.

---

## Ejercicios

Los ocho ejercicios sin resolver del bloque I del libro de la asignatura (pág. 147),
que cubren los temas 1 a 6: tipos, expresiones, estructuras de control y bucles
anidados. Todavía sin formaciones, registros ni punteros, que llegan más adelante.

| Fichero | Qué hace | Lo que practica |
|---|---|---|
| [`01-tabla-multiplicar.cpp`](ejercicios/01-tabla-multiplicar.cpp) | Tabla de multiplicar de un número leído | Bucle con contador y salida formateada |
| [`02-maximo-comun-divisor.cpp`](ejercicios/02-maximo-comun-divisor.cpp) | MCD de dos números, por fuerza bruta | Búsqueda descendente con doble condición |
| [`03-rombo-de-asteriscos.cpp`](ejercicios/03-rombo-de-asteriscos.cpp) | Rombo simétrico de asteriscos | Bucles anidados; el límite del interior depende del índice del exterior |
| [`04-numero-e-por-serie.cpp`](ejercicios/04-numero-e-por-serie.cpp) | Calcula *e* por desarrollo en serie, con el error como dato | Bucle sin número de vueltas conocido: la condición mira el tamaño del término, no un contador |
| [`05-clasificar-triangulo.cpp`](ejercicios/05-clasificar-triangulo.cpp) | Clasifica un triángulo por sus lados | Cadena de condiciones ordenada: primero descartar lo inválido |
| [`06-analizar-un-texto.cpp`](ejercicios/06-analizar-un-texto.cpp) | Cuenta caracteres y vocales de un texto terminado en punto | Lectura carácter a carácter hasta un centinela, sin almacenar el texto |
| [`07-cifras-divisor-y-multiplo.cpp`](ejercicios/07-cifras-divisor-y-multiplo.cpp) | Números cuya suma de cifras divide a N y cuyo producto es múltiplo de N | Descomposición en cifras con `%10` y `/10`, acumuladores reiniciados por iteración |
| [`08-anualidad-de-un-credito.cpp`](ejercicios/08-anualidad-de-un-credito.cpp) | Anualidad de un crédito por el sistema francés, con tabla de amortización | Reales, conversión explícita y un valor que se arrastra fila a fila |

---

## Prácticas

### [`pec2-rombo.cpp`](practicas/pec2-rombo.cpp) — Rombo por capas concéntricas

Dibuja un rombo cuyos caracteres dependen de la **capa** a la que pertenece cada
posición, contada desde el contorno hacia el centro, con un ciclo de cuatro
caracteres (`@`, `.`, `o`, `.`).

```
¿Lado del Rombo? 5

    @
   @.@
  @.o.@
 @.o.o.@
@.o.@.o.@
 @.o.o.@
  @.o.@
   @.@
    @
```

La capa de la posición `(fila, columna)` es su **distancia de Manhattan** al centro
del rombo, restada del radio:

```
capa = (j - 1) - |k - j|
```

y el carácter se obtiene de `capa % 4`. La fila `j` tiene `2j - 1` caracteres y
`lado - j` espacios por delante.

---

## Compilar y ejecutar

```bash
g++ -o rombo practicas/pec2-rombo.cpp
./rombo
```

C± es un subconjunto estricto, así que todo lo que hay aquí compila con un compilador
de C++ estándar. Al revés no: código que `g++` acepta sin problema puede ser rechazado
por el precompilador de la UNED.

---

## Nota sobre los datos personales

Las prácticas de la asignatura se entregan con una cabecera que incluye nombre, DNI y
correo electrónico. En este repositorio esos dos últimos campos están vacíos.

La primera práctica consistía únicamente en imprimir esos datos por pantalla, así que
no se incluye aquí.
