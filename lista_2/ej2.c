#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, i, suma = 0;
    int *v;

    printf("Ingrese la cantidad de elementos del vector: ");
    scanf("%d", &n);

    v = (int*) malloc(n * sizeof(int));
    if (v == NULL) {
        printf("Error al alocar memoria.\n");
        return 1;
    }

    printf("Ingrese los %d valores del vector:\n", n);
    for (i = 0; i < n; i++) {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
    }

    for (i = 0; i < n; i++) {
        suma += v[i];
    }

    printf("La suma de los elementos es: %d\n", suma);

    free(v);
    return 0;
}
