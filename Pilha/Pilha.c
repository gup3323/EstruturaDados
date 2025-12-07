#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <stdbool.h>

typedef struct no{
    int info;
	struct no *prox;
} no;

typedef struct{
    no *inicio;
} pilha;

pilha* cria_pilha(){
	pilha *p;

	p = malloc(sizeof(pilha));
	p->inicio = NULL;
	return p;
}

void insere_topo(pilha *p, int valor){
    no *novo;
    novo = malloc(sizeof(no));
    novo->info = valor;
    novo->prox = p->inicio;
    p->inicio = novo;
}

void remove_topo(pilha *p, int pilha){
    no *aux;
    if (p->inicio == NULL){
        printf("\nLista Vazia\n");
    }
    else{
        aux = p->inicio;
        p->inicio = aux->prox;
        free(aux);
    }
}

void exibe_pilha(pilha *p){
    no *aux;
    aux = p->inicio;
    while (aux != NULL){
        printf("%d -> ", aux->info);
        aux = aux->prox;
    }
    printf("Fim da Pilha\n")
}

void apaga_pilha(pilha *p){
    no *aux;
    aux = p->inicio;
    while (aux != NULL){
        p->inicio = aux->prox;
        printf("\n%d", aux->info);
        free(aux);
        aux = p->inicio;
    }
    free(p);
    printf("\nPilha apagada");
}

void main(){
    setlocale(LC_ALL, "Portuguese");
    pilha *p;
    int valor, opcao;
    p = cria_pilha();

    do{
        printf("******** Menu da Lista Ligada ********\n");
		printf("[1] Inserir no topo \n");
		printf("[2] Remove no topo\n");
		printf("[5] Exibir \n");
		printf("[6] Destruir pilha\n");
		printf("[0] Sair \n");
		printf("Escolha uma opção: ");
		scanf("%d", &opcao);


    }
}
