#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char modelo[80];
    int anio;
    float precioDia;
} Carro;

void listar(Carro *v, int n){
    printf("\nCarros en la locadora:\n");
    for (int i=0;i<n;i++){
        printf("%2d) %s | %d | %.2f/dia\n",
               i+1, v[i].modelo, v[i].anio, v[i].precioDia);
    }
}

int main(void){
    int n = 10;
    Carro *v = (Carro*) malloc(n * sizeof(Carro));

    for (int i=0;i<n;i++){
        printf("\nCarro #%d\n", i+1);

        printf("Modelo: ");
        fgets(v[i].modelo, 80, stdin);
        v[i].modelo[strcspn(v[i].modelo,"\n")] = 0;

        printf("Anio: ");
        scanf("%d",&v[i].anio); getchar();

        printf("Precio por dia: ");
        scanf("%f",&v[i].precioDia); getchar();
    }

    listar(v,n);
    free(v);
    return 0;
}
