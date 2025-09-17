#include <stdio.h>
#include <stdlib.h>

int main() {
    char *s;
    int tam;

    printf("Ingrese el tamano de string: ");
    scanf("%d", &tam);

    s = (char *) malloc(tam * sizeof(char));
    if (s == NULL) {
        printf("Error de alocacion\n");
        return 1;
    }

    printf("Ingrese string: ");
    scanf("%s", s);

    printf("String: %s\n", s);
    free(s);

    return 0;
}
