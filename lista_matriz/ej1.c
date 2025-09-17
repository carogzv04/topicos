#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    //definir tamaño matriz
    printf("Ingrese el tamano de la matriz cuadrada (ej: 4): ");
    scanf("%d", &n);

    //alocación dinámica
    int **matriz = malloc(n * sizeof(int*));
    for (int i = 0; i < n; i++) {
        matriz[i] = malloc(n * sizeof(int));
    }

    //rellenar la matriz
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

    //liberar memoria
    for (int i = 0; i < n; i++)
        free(matriz[i]);
    free(matriz);

    return 0;
}
