#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *vector;
    int n;

    printf("Cantidad de enteros: ");
    scanf("%d", &n);

    vector = (int*) malloc(n * sizeof(int));
    if (vector == NULL) {
        printf("No fue posible alocar el vector!!!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Valor [%d]: ", i);
        scanf("%d", &vector[i]);
    }

    printf("\nValores ingresados:\n");
    for (int i = 0; i < n; i++) {
        printf("%d\n", vector[i]);
    }

    free(vector);  
    return 0;
}