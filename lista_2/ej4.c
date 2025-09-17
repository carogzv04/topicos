#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, i;
    int *v, *dup;

    printf("Ingrese la cantidad de elementos del vector: ");
    scanf("%d", &n);

    v = (int*) malloc(n * sizeof(int));
    if (v == NULL) {
        printf("Error al alocar memoria para el vector original.\n");
        return 1;
    }

    printf("Ingrese los %d valores del vector:\n", n);
    for (i = 0; i < n; i++) {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
    }

    dup = (int*) malloc((2 * n) * sizeof(int));
    if (dup == NULL) {
        printf("Error malloc. \n");
        free(v);
        return 1;
    }

    for (i = 0; i < n; i++) {
        dup[2 * i] = v[i];
        dup[2 * i + 1] = v[i];
    }

    printf("Vector duplicado:\n");
    for (i = 0; i < 2 * n; i++) {
        printf("%d ", dup[i]);
    }
    printf("\n");

    free(dup);
    free(v);
    return 0;
}
