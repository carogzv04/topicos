#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    //definir tamaño matriz (impar)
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
    int suma = 0;
    for (int i = 0; i < n; i++) {
        suma += matriz[i][i];
    }
    printf("Suma de la diagonal principal: %d\n", suma);

    //promedio diagonal principal
    float promedio = (float)suma / n;
    printf("Promedio de la diagonal principal: %.2f\n", promedio);

    //liberar memoria
    for (int i = 0; i < n; i++)
        free(matriz[i]);
    free(matriz);

    return 0;
}
