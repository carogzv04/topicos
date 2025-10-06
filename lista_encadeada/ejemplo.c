#include <stdio.h>
#include <stdlib.h>


typedef struct Nodo {
    int info;
    struct Nodo *ant;  
    struct Nodo *sig;  
} Nodo;


Nodo* nuevoNodo(int valor) {
    Nodo *n = (Nodo*) malloc(sizeof(Nodo));
    if (n == NULL) return NULL;
    n->info = valor;
    n->ant = NULL;
    n->sig = NULL;
    return n;
}


Nodo* insertarInicio(Nodo *inicio, int valor) {
    Nodo *n = nuevoNodo(valor);
    if (n == NULL) return inicio;
    n->sig = inicio;
    if (inicio != NULL) {
        inicio->ant = n;
    }
    inicio = n;
    return inicio;
}


void imprimirAdelante(Nodo *inicio) {
    Nodo *p = inicio;
    printf("Lista adelante: ");
    while (p != NULL) {
        printf("%d ", p->info);
        p = p->sig;
    }
    printf("\n");
}


void imprimirAtras(Nodo *inicio) {
    if (inicio == NULL) {
        printf("Lista vacía\n");
        return;
    }
    
    Nodo *p = inicio;
    while (p->sig != NULL) {
        p = p->sig;
    }
    
    printf("Lista atrás: ");
    while (p != NULL) {
        printf("%d ", p->info);
        p = p->ant;
    }
    printf("\n");
}


Nodo* buscar(Nodo *inicio, int valor) {
    Nodo *p = inicio;
    while (p != NULL) {
        if (p->info == valor)
            return p;
        p = p->sig;
    }
    return NULL;
}


Nodo* eliminar(Nodo *inicio, int valor) {
    Nodo *p = buscar(inicio, valor);
    if (p == NULL) {
      
        return inicio;
    }
    if (p->ant != NULL) {
        p->ant->sig = p->sig;
    } else {
        
        inicio = p->sig;
    }
    if (p->sig != NULL) {
        p->sig->ant = p->ant;
    }
    free(p);
    return inicio;
}


void liberarLista(Nodo *inicio) {
    Nodo *p = inicio;
    while (p != NULL) {
        Nodo *aux = p;
        p = p->sig;
        free(aux);
    }
}

int main() {
    Nodo *lista = NULL;

    
    lista = insertarInicio(lista, 10);
    lista = insertarInicio(lista, 20);
    lista = insertarInicio(lista, 30);

    imprimirAdelante(lista);
    imprimirAtras(lista);

    
    Nodo *res = buscar(lista, 20);
    if (res != NULL)
        printf("Encontrado: %d\n", res->info);
    else
        printf("No encontrado\n");

    
    lista = eliminar(lista, 20);
    imprimirAdelante(lista);
    imprimirAtras(lista);

    
    liberarLista(lista);

    return 0;
}
