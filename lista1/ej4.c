#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char nombre[80];
    float precio;
    int stock;
} Producto;

int main(void){
    Producto *p = (Producto*) malloc(sizeof(Producto));

    printf("Nombre: ");
    fgets(p->nombre, 80, stdin);
    p->nombre[strcspn(p->nombre,"\n")] = 0;

    printf("Precio: ");
    scanf("%f",&p->precio);

    printf("Stock: ");
    scanf("%d",&p->stock);

    printf("\nProducto\nNombre: %s\nPrecio: %.2f\nStock: %d\n",
           p->nombre, p->precio, p->stock);

    free(p);
    return 0;
}
