#include <stdio.h>
#include <stdlib.h>

//suma de todo
int suma_elementos(int **matriz, int n);

//mayor elemento y su posición
void encontrar_mayor(int **matriz, int n);

//definir tamaño matriz
int main() {
    int n;
    printf("Ingrese el tamano de la matriz cuadrada (ej: 4): ");
    scanf("%d", &n);

    //alocación dinámica
    int **matriz = malloc(n * sizeof(int*));
    for (int i = 0; i < n; i++) {
        matriz[i] = malloc(n * sizeof(int));
    }

    //rellenar matriz
    printf("Ingrese los elementos de la matriz %dx%d:\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("matriz[%d][%d] = ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    //contar mayores a 10
    int contador = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matriz[i][j] > 10)
                contador++;
        }
    }
    printf("Cantidad de elementos mayores a 10: %d\n", contador);

    //suma de todo
    int suma = calcular_suma(matriz, n);
    printf("Suma de todos los elementos: %d\n", suma);

    encontrar_mayor(matriz, n);

    //liberar memoria
    for (int i = 0; i < n; i++)
        free(matriz[i]);
    free(matriz);

    return 0;
}

//suma de todo
int suma_elementos(int **matriz, int n) {
    int suma = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            suma += matriz[i][j];
        }
    }
    return suma;
}

//mayor elemento y su posición
void encontrar_mayor(int **matriz, int n) {
    int mayor = matriz[0][0];
    int fila = 0, columna = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matriz[i][j] > mayor) {
                mayor = matriz[i][j];
                fila = i;
                columna = j;
            }
        }
    }

    printf("Mayor elemento: %d en la posicion [%d][%d]\n", mayor, fila, columna);
}