#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    FILE *archivoEntrada, *archivoSalida;
    char nombre[100];

    //abrir archivo de entrada en modo lectura
    archivoEntrada = fopen("nombres.txt", "r");
    if (archivoEntrada == NULL) {
        printf("Errorr al abrir el archivo de entrada.\n");
        return 1;
    }

    //abrir archivo de salida en modo escribir
    archivoSalida = fopen("mensajes.txt", "w");
    if (archivoSalida == NULL) {
        printf("Errorr al abrir el archivo de salida.\n");
        fclose(archivoEntrada);
        return 1;
    }

    //leer nombres y escribir mensajes
    while (fgets(nombre, sizeof(nombre), archivoEntrada) != NULL) {
        if (nombre[strlen(nombre) - 1] == '\n') {
            nombre[strlen(nombre) - 1] = '\0';
        }

        fprintf(archivoSalida, "Hola, %s\n", nombre);
    }

    fclose(archivoEntrada);
    fclose(archivoSalida);

    printf("mensajes generados correctamente en el archivo mensajes.txt.\n");
    return 0;
}
