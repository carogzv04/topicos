#include <stdio.h>
#include <stdlib.h>

typedef struct lista {
    int info;
    struct lista* prox;
} Lista;


Lista* lst_insere(Lista* inicio, int i) {
    Lista* novo = (Lista*) malloc(sizeof(Lista));
    novo->info = i;
    novo->prox = inicio;
    return novo;
}

//imprimir
void lst_imprime(Lista* inicio) {
    Lista* p;
    for (p = inicio; p != NULL; p = p->prox)
        printf("%d\n", p->info);
}

//buscar
Lista* lst_busca(Lista* inicio, int v) {
    int achou = 0;
    Lista* p = inicio;
    while (p != NULL && !achou) {
        if (p->info == v)
            achou = 1;
        else
            p = p->prox;
    }
    return p;
}

//eliminar
Lista* lst_retira(Lista* inicio, int v) {
    Lista* ant = NULL;
    Lista* p = inicio;
    while (p != NULL && p->info != v) {
        ant = p;
        p = p->prox;
    }
    if (p != NULL) {
        if (ant == NULL)
            inicio = p->prox;
        else
            ant->prox = p->prox;
        free(p);
    }
    return inicio;
}

//comparar
int lst_igual(Lista* lst1, Lista* lst2) {
    Lista* p1;
    Lista* p2;
    int igual = 1;
    for (p1 = lst1, p2 = lst2; p1 != NULL && p2 != NULL && igual;
         p1 = p1->prox, p2 = p2->prox) {
        if (p1->info != p2->info)
            igual = 0;
    }
    return (p1 == p2 && igual);
}


int main() {
    Lista* l1 = NULL;
    Lista* l2 = NULL;

    //insertar al inicio
    l1 = lst_insere(l1, 25);
    l1 = lst_insere(l1, 01);
    l1 = lst_insere(l1, 04);

    l2 = lst_insere(l2, 10);
    l2 = lst_insere(l2, 20);
    l2 = lst_insere(l2, 30);

    printf("Lista 1:\n");
    lst_imprime(l1);

    printf("Lista 2:\n");
    lst_imprime(l2);

    //comparacion de listas
    if (lst_igual(l1, l2))
        printf("Listas iguales\n");
    else
        printf("Listas diferentes\n");

    //buscar en las listas
    int valor;
    printf("Ingrese el valor a eliminar: ");
    scanf("%d", &valor);

    //eliminar valor en la lista 1 (ingresado por el usuario)
    l1 = lst_retira(l1, valor);
    printf("Lista 1 despues de retirar %d:\n", valor);
    lst_imprime(l1);
    
    //eliminar valor en la lista 2 (fijo)
    l2 = lst_retira(l2, 20);
    printf("Lista 1 despues de retirar 20:\n");
    lst_imprime(l2);

    return 0;
}
