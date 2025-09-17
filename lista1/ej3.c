#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char titulo[120];
    char autor[120];
    int paginas;
} Libro;

int main(void){
    // un solo libro, malloc es opcional, pero lo ponemos
    Libro *b = (Libro*) malloc(sizeof(Libro));

    printf("Titulo: ");
    fgets(b->titulo, 120, stdin);
    b->titulo[strcspn(b->titulo,"\n")] = 0;

    printf("Autor: ");
    fgets(b->autor, 120, stdin);
    b->autor[strcspn(b->autor,"\n")] = 0;

    printf("Paginas: ");
    scanf("%d",&b->paginas);

    printf("\nLibro\nTitulo: %s\nAutor: %s\nPaginas: %d\n",
           b->titulo, b->autor, b->paginas);

    free(b);
    return 0;
}
