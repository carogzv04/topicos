#include <stdio.h>
#include <stdlib.h>

//suma debajo diagonal principal
int suma_debajo_diagonal(int **matriz, int n);

//suma encima diagonal principal
int suma_encima_diagonal(int **matriz, int n);

int main() {
    int n;

    //definir tamano matriz (impar)
    do {
        printf("Ingrese un numero impar para el tamano de la matriz: ");
        scanf("%d", &n);
    } while (n % 2 == 0);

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

    //suma diagonal principal
    int suma_diagonal = 0;
    for (int i = 0; i < n; i++) {
        suma_diagonal += matriz[i][i];
    }
    printf("Suma de la diagonal principal: %d\n", suma_diagonal);

    //promedio diagonal principal
    float promedio_diagonal = (float)suma_diagonal / n;
    printf("Promedio de la diagonal principal: %.2f\n", promedio_diagonal);

    //suma debajo diagonal principal
    int debajo = suma_debajo_diagonal(matriz, n);
    printf("Suma de los elementos debajo de la diagonal principal: %d\n", debajo);

    //suma encima diagonal principal
    int encima = suma_encima_diagonal(matriz, n);
    printf("Suma de los elementos encima de la diagonal principal: %d\n", encima);

    //liberar memoria
    for (int i = 0; i < n; i++)
        free(matriz[i]);
    free(matriz);

    return 0;
}

//suma debajo diagonal principal
int suma_debajo_diagonal(int **matriz, int n) {
    int suma = 0;
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            suma += matriz[i][j];
        }
    }
    return suma;
}

//suma encima diagonal principal
int suma_encima_diagonal(int **matriz, int n) {
    int suma = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            suma += matriz[i][j];
        }
    }
    return suma;
}