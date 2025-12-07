#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <stdbool.h>




//Implementar uma lista duplamente encadeada com as principais operações: inserção no
//início, inserção no fim, exibir a lista, exibir a lista invertida, buscar por
//valor, remoção no início e remoção no fim.

// insere inicio
// insere fim
// exibe a lista
// exibe a lista invertida
// remove inicio
// remove fim
// busca valor

typedef struct no{
    int info;
	struct no *prox;
    struct no *ant;
} no;

typedef struct{
    no *inicio;
    no *fim;
} lde;

lde* cria_lista(){
    lde *l;
    l = malloc(sizeof(lde));
    l->inicio = NULL;
    l->fim = NULL;
    return l;
}

void insere_inicio (lde *l, int valor){
    no *novo;
    novo = malloc(sizeof(no));
    novo->info = valor;
    novo->prox = l->inicio;
    novo->ant = NULL;
    if (l->inicio == NULL){
        l->fim = novo;
        l->inicio = novo;
    }
    else
        l->inicio->ant = novo;
    l->inicio = novo;
}

void insere_final (lde *l, int valor){
    no *novo;

    novo = malloc(sizeof(no));
    novo->info = valor;
    novo->prox = NULL;
    novo->ant = l->fim;
    if (l->inicio == NULL){
        l->inicio = novo;
    }
    else
        l->fim->prox = novo;
    l->fim = novo;
}

void exibe_lista(lde *l){
    no *aux;

    aux = l->inicio;

    printf("NULL <-> ");
    while(aux != NULL){
        printf("%d <-> ", aux->info);
        aux = aux->prox;
    }
    printf("NULL");
}

void exibe_lista_inversa (lde *l){
    no *aux;

    aux = l->fim;

    printf("NULL <-> ");
    while (aux != NULL){
        printf("%d <-> ", aux->info);
        aux = aux->ant;
    }
    printf("NULL");
}

void remove_fim(lde *l){
    no *aux;
    aux = l->fim;
    if (l->fim == NULL){
        printf("A lista está vazia!");
        return;
    }
    else if (l->fim == l->inicio){
        l->inicio = NULL;
        l->fim = NULL;
    }
    else{
        l->fim = aux->ant;
        l->fim->prox = NULL;
    }
    free(aux);
}

void remove_inicio(lde *l){
    no *aux;

    aux = l->inicio;
    if (l->inicio == NULL){
        printf("A lista está vazia");
        return;
    }
    else if (l->inicio == l->fim){
        l->inicio = NULL;
        l->fim = NULL;
    }
    else{
        l->inicio = aux->prox;
        l->inicio->ant = NULL;
    }
    free(aux);
}


void busca_valor(lde *l, int valor){
    no *aux;
    bool achou = false;

    if (l->inicio == NULL)
        printf("\nLista vazia\n");
    else{
        aux = l->inicio;
        while (aux != NULL && achou == false){
            if (aux->info == valor){
                printf("\nValor %d encontrado!\n", aux->info);
                achou = true;
            }
            aux = aux->prox;
        }
        if (achou == false)
            printf("\nValor não encontrado!\n");
    }
}


void main(){
    lde *l;
    l = cria_lista();

    insere_inicio(l, 10);
    insere_inicio(l, 20);
    insere_inicio(l, 30);
    insere_inicio(l, 40);
    exibe_lista(l);
    printf("\n");
    insere_final(l, 50);
    insere_final(l, 60);
    insere_final(l, 70);
    insere_final(l, 80);
    exibe_lista(l);
    printf("\n");
    remove_inicio(l);
    exibe_lista(l);
    printf("\n");
    remove_fim(l);
    exibe_lista(l);
    printf("\n");
    exibe_lista_inversa(l);
    printf("\n");
    busca_valor(l, 30);
}

