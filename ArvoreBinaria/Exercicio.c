#include <stdio.h>
#include <stdlib.h>

typedef struct no{
    int info;
    struct no *esq;
    struct no *dir;
} no;

void percorre_pre_ordem(no *raiz){
    if (raiz != NULL){
        printf("%d", raiz->info);
        percorre_pre_ordem(raiz->esq);
        percorre_pre_ordem(raiz->dir);
    }
}

void percorre_em_ordem(no *raiz){
    if (raiz != NULL){
        percorre_em_ordem(raiz->esq);
        printf("%d", raiz->info);
        percorre_em_ordem(raiz->dir);
    }
}

void percorre_pos_ordem(no *raiz){
    if (raiz != NULL){
        percorre_pos_ordem(raiz->esq);
        percorre_pos_ordem(raiz->dir);
        printf("%d", raiz->info);
    }
}

no* insere_sem_duplicata(no *raiz, int valor){
    if (raiz == NULL){
        raiz = malloc(sizeof(no));
        raiz->info = valor;
        raiz->esq = NULL;
        raiz->dir = NULL;
    }
    else{
        if (valor == raiz->info)
            printf("O %d esta repitido. Não será adicionado na árvore.\n", valor);
        else if (valor <= raiz->info) raiz->esq = insere_sem_duplicata(raiz->esq, valor);
            else raiz->dir = insere_sem_duplicata(raiz->dir, valor);
        }
    return raiz;
}

void busca_valor(no *raiz, int valor_busca){
    if (raiz->info == valor_busca){
        printf("O valor %d foi encontrado!", valor_busca);
    }
    else if (raiz != NULL){
        busca_valor(raiz->esq, valor_busca);
        busca_valor(raiz->dir, valor_busca);
    }
    else printf("O valor %d nao foi encontrado.", valor_busca);
}

void encontra_maior(no *raiz){
    if (raiz == NULL)
        printf("Árvore vázia");
    else if (raiz->dir == NULL)
        printf("O maior valor é: %d", raiz->info);
    else
        encontra_maior(raiz->dir);
}

void encontra_menor(no *raiz){
    if (raiz == NULL)
        printf("Árvore vázia");
    else if (raiz->esq == NULL)
        printf("O menor valor é: %d", raiz->info);
    else
        encontra_menor(raiz->esq);
}

void desmatamento(no *raiz){
    if (raiz == NULL){
        printf("Arvore vazia.");
    }
    else{
        desmatamento(raiz->esq);
        desmatamento(raiz->dir);
        free(raiz);
    }
}

void main(){
    no *raiz = NULL;
    raiz = insere_sem_duplicata(raiz, 10);
    raiz = insere_sem_duplicata(raiz, 10);
    raiz = insere_sem_duplicata(raiz, 8);
    raiz = insere_sem_duplicata(raiz, 6);
    raiz = insere_sem_duplicata(raiz, 3);
    raiz = insere_sem_duplicata(raiz, 9);
    raiz = insere_sem_duplicata(raiz, 15);
    raiz = insere_sem_duplicata(raiz, 13);
    percorre_pre_ordem(raiz);
    printf("\n");
    percorre_em_ordem(raiz);
    printf("\n");
    percorre_pos_ordem(raiz);
    printf("\n");
    encontra_maior(raiz);
    printf("\n");
    encontra_menor(raiz);
    printf("\n");
    busca_valor(raiz, 8);
    desmatamento(raiz);
    printf("\n");
    percorre_pre_ordem(raiz);
}
