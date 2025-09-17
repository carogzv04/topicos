#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char nombre[80];
    int edad;
    float nota;
} Estudiante;

int main(void){
    int n;
    printf("Cantidad de estudiantes: ");
    scanf("%d",&n); getchar();


    Estudiante *v = (Estudiante*) malloc(n * sizeof(Estudiante));

    for (int i=0; i<n; i++){
        printf("\nEstudiante #%d\n", i+1);

        printf("Nombre: ");
        fgets(v[i].nombre, 80, stdin);
        v[i].nombre[strcspn(v[i].nombre,"\n")] = 0;

        printf("Edad: ");
        scanf("%d",&v[i].edad); getchar();

        printf("Nota: ");
        scanf("%f",&v[i].nota); getchar();
    }

    printf("\nListado:\n");
    for (int i=0; i<n; i++){
        printf("%d) %s | %d anios | %.2f\n",
               i+1, v[i].nombre, v[i].edad, v[i].nota);
    }

    free(v);
    return 0;
}
