#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_CLIENTES 50
#define MAX_VEHICULOS 50
#define TAM_NOMBRE 100
#define TAM_CPF 12
#define TAM_MATRICULA 20
#define TAM_ANIO 6

//guarda datos del cliente
typedef struct {
    char nombre[TAM_NOMBRE];
    char cpf[TAM_CPF];
} Cliente;

//guarda datos del vehículo
typedef struct {
    char nombre[TAM_NOMBRE];
    char matricula[TAM_MATRICULA];
    char anio[TAM_ANIO];
} Vehiculo;

//registra consulta en el archivo log
void registrarConsulta(const char *archivo, const char *nombre) {
    FILE *fp = fopen(archivo, "a");
    if (fp == NULL) {
        printf("Error al abrir el archivo %s.\n", archivo);
        return;
    }
    fprintf(fp, "%s\n", nombre);
    fclose(fp);
}

//guarda datos cliente en archivo .txt
void guardarClienteArchivo(Cliente cliente) {
    FILE *fp = fopen("clientes.txt", "a");
    if (fp == NULL) {
        printf("Error al abrir clientes.txt.\n");
        return;
    }
    fprintf(fp, "%s;%s\n", cliente.nombre, cliente.cpf);
    fclose(fp);
}

//guarda datos vehículo en archivo .txt
void guardarVehiculoArchivo(Vehiculo vehiculo) {
    FILE *fp = fopen("vehiculos.txt", "a");
    if (fp == NULL) {
        printf("Error al abrir vehiculos.txt.\n");
        return;
    }
    fprintf(fp, "%s;%s;%s\n", vehiculo.nombre, vehiculo.matricula, vehiculo.anio);
    fclose(fp);
}

//buscar cliente en archivo y registra en log
void buscarCliente(Cliente clientes[], int totalClientes) {
    char nombreBuscado[TAM_NOMBRE];
    printf("Ingrese el nombre del cliente: ");
    fgets(nombreBuscado, TAM_NOMBRE, stdin);
    nombreBuscado[strcspn(nombreBuscado, "\n")] = '\0';

    for (int i = 0; i < totalClientes; i++) {
        if (strcmp(nombreBuscado, clientes[i].nombre) == 0) {
            printf("Cliente encontrado: %s | CPF: %s\n", clientes[i].nombre, clientes[i].cpf);
            registrarConsulta("clientes_log.txt", clientes[i].nombre);
            return;
        }
    }
    printf("Cliente no encontrado.\n");
}

//buscar vehículo en archivo y registra en log
void buscarVehiculo(Vehiculo vehiculos[], int totalVehiculos) {
    char nombreBuscado[TAM_NOMBRE];
    printf("Ingrese el nombre del vehiculo: ");
    fgets(nombreBuscado, TAM_NOMBRE, stdin);
    nombreBuscado[strcspn(nombreBuscado, "\n")] = '\0';

    for (int i = 0; i < totalVehiculos; i++) {
        if (strcmp(nombreBuscado, vehiculos[i].nombre) == 0) {
            printf("Vehiculo encontrado: %s | Matricula: %s | Anio: %s\n", 
                vehiculos[i].nombre, vehiculos[i].matricula, vehiculos[i].anio);
            registrarConsulta("vehiculos_log.txt", vehiculos[i].nombre);
            return;
        }
    }
    printf("Vehiculo no encontrado.\n");
}

int main() {
    Cliente clientes[MAX_CLIENTES];
    Vehiculo vehiculos[MAX_VEHICULOS];
    int totalClientes = 0, totalVehiculos = 0;
    int opcion;

    //menú de opciones
    do {
        printf("\n=== MENU ===\n");
        printf("1. Registrar cliente\n");
        printf("2. Registrar vehiculo\n");
        printf("3. Buscar cliente\n");
        printf("4. Buscar vehiculo\n");
        printf("0. Salir\n");
        printf("Elija una opcion: ");
        scanf("%d", &opcion);
        getchar();

        switch (opcion) {
            //case 1 = registra el cliente
            case 1:
                if (totalClientes < MAX_CLIENTES) {
                    printf("Nombre del cliente: ");
                    fgets(clientes[totalClientes].nombre, TAM_NOMBRE, stdin);
                    clientes[totalClientes].nombre[strcspn(clientes[totalClientes].nombre, "\n")] = '\0';

                    printf("CPF del cliente (solo numeros): ");
                    fgets(clientes[totalClientes].cpf, TAM_CPF, stdin);
                    clientes[totalClientes].cpf[strcspn(clientes[totalClientes].cpf, "\n")] = '\0';

                    guardarClienteArchivo(clientes[totalClientes]);
                    totalClientes++;
                    printf("Cliente registrado con exito.\n");
                } else {
                    printf("Limite de clientes alcanzado.\n");
                }
                break;

            //case 2 = registra vehículo
            case 2:
                if (totalVehiculos < MAX_VEHICULOS) {
                    printf("Nombre del vehiculo: ");
                    fgets(vehiculos[totalVehiculos].nombre, TAM_NOMBRE, stdin);
                    vehiculos[totalVehiculos].nombre[strcspn(vehiculos[totalVehiculos].nombre, "\n")] = '\0';

                    printf("Matricula del vehiculo: ");
                    fgets(vehiculos[totalVehiculos].matricula, TAM_MATRICULA, stdin);
                    vehiculos[totalVehiculos].matricula[strcspn(vehiculos[totalVehiculos].matricula, "\n")] = '\0';

                    printf("Anio del vehiculo: ");
                    fgets(vehiculos[totalVehiculos].anio, TAM_ANIO, stdin);
                    vehiculos[totalVehiculos].anio[strcspn(vehiculos[totalVehiculos].anio, "\n")] = '\0';

                    guardarVehiculoArchivo(vehiculos[totalVehiculos]);
                    totalVehiculos++;
                    printf("Vehiculo registrado con exito.\n");
                } else {
                    printf("Limite de vehiculos alcanzado.\n");
                }
                break;

            //case 3 = buscar cliente por nombre
            case 3:
                buscarCliente(clientes, totalClientes);
                break;

            //case 4 = buscar vehículo por nombre
            case 4:
                buscarVehiculo(vehiculos, totalVehiculos);
                break;

            //case 0 = salir del programa
            case 0:
                printf("Saliendo del programa..\n");
                break;
                
            default:
                printf("Opcion invalida.\n");
                break;
        }

    } while (opcion != 0);

    return 0;
}
