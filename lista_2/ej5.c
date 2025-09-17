#include <stdio.h>
#include <stdlib.h>

int* inverter(const int *v, int n) {
    int i;
    int *r = (int*) malloc(n * sizeof(int));
    if (r == NULL) return NULL;

    for (i = 0; i < n; i++) {
        r[i] = v[n - 1 - i];
    }
    return r;
}

int main(void) {
    int n, i;
    int *v, *inv;

    printf("Ingrese la cantidad de elementos del vector: ");
    scanf("%d", &n);

    v = (int*) malloc(n * sizeof(int));
    if (v == NULL) {
        printf("Error al alocar memoria para el vector.\n");
        return 1;
    }

    printf("Ingrese los %d valores del vector:\n", n);
    for (i = 0; i < n; i++) {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
    }

    inv = inverter(v, n);
    if (inv == NULL) {
        printf("Error al alocar memoria para el vector invertido.\n");
        free(v);
        return 1;
    }

    printf("Vector invertido:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", inv[i]);
    }
    printf("\n");

    free(inv);
    free(v);
    return 0;
}
