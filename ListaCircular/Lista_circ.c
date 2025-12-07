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
} lista;


lista* cria_lista(){
	lista *l;

	l = malloc(sizeof(lista));
	l->inicio = NULL;
	return l;
}

void insere_inicio(lista *l, int valor){
    no *novo = malloc(sizeof(no));
    novo->info = valor;

    if (l->inicio == NULL) {
        novo->prox = novo;
        l->inicio = novo;
    } else {
        no *aux = l->inicio;

        while (aux->prox != l->inicio) {
            aux = aux->prox;
        }

        novo->prox = l->inicio;
        aux->prox = novo;
        l->inicio = novo;
    }
}

void insere_fim(lista *l, int valor){
    no *novo = malloc(sizeof(no));
    novo->info = valor;

    if (l->inicio == NULL){
        novo->prox = novo;
        l->inicio = novo;
    }else{
        no *aux = l->inicio;
        while (aux->prox != l->inicio){
            aux = aux->prox;
        }
        aux->prox = novo;
        novo->prox = l->inicio;
    }
}

void remove_inicio(lista *l){
    no *aux = l->inicio;
    if (l->inicio == NULL){
        printf("\nLista vazia\n");
    }
    else if (aux->prox == l->inicio){
        free(aux);
        l->inicio = NULL;
    }
    else{
        no *aux2 = l->inicio;
        while(aux->prox != l->inicio){
            aux = aux->prox;
        }
        l->inicio = aux2->prox;
        aux->prox = l->inicio;
        free(aux2);
    }
}

void remove_fim(lista *l){
    no *aux = l->inicio;
    if (l->inicio == NULL){
        printf("Lista Vazia");
    }
    else if (aux->prox == l->inicio){
        free(aux);
        l->inicio = NULL;
    }
    else{
        no *aux2 = l->inicio;
        while(aux->prox != l->inicio){
            aux2 = aux;
            aux = aux->prox;
        }
        aux2->prox = l->inicio;
        free(aux);
    }
}

void exibe_lista(lista *l){

    if (l->inicio == NULL){
        printf("Lista vazia.\n");
    }
    else{
        no *aux = l->inicio;

        do {
            printf("%d -> ", aux->info);
            aux = aux->prox;
        } while (aux != l->inicio);
        printf("Ínicio da Lista");
    }
}

void atualiza_valor(lista *l, int valor_antigo, int valor_novo){
    no *aux = l->inicio;
    bool achou = false;
    if (l->inicio == NULL){
        printf("A Lista está vazia, insira valores antes de busca-los.");
    }
    else if(aux->prox == l->inicio){
            if(aux->info == valor_antigo){
                aux->info = valor_novo;
                printf("O valor %d foi encontrado e foi substituido por: %d", valor_antigo, valor_novo);
            }
    }else{
        while(aux->prox != l->inicio && achou == false){
            aux = aux->prox;
            if(aux->info == valor_antigo){
                aux->info = valor_novo;
                printf("O valor %d foi encontrado e foi substituido por: %d", valor_antigo, valor_novo);
                achou = true;
            }
        }
    }
    if (achou == false){
        printf("O valor %d não foi encontrado.", valor_antigo);
    }
}


void main(){
    setlocale(LC_ALL, "Portuguese");
    lista *l;
    int valor, opcao, valor_antigo, valor_novo;
    l = cria_lista();
    do{

		printf("******** Menu da Lista Ligada ********\n");
		printf("[1] Inserir no início \n");
		printf("[2] Inserir no fim \n");
		printf("[3] Remover no início \n");
		printf("[4] Remover no fim \n");
		printf("[5] Exibir \n");
		printf("[6] Atualizar valor \n");
		printf("[0] Sair \n");
		printf("Escolha uma opção: ");
		scanf("%d", &opcao);

		switch (opcao){
		    case 1: printf("\nDigite o valor a ser inserido no inicio: ");
                    scanf("%d", &valor);
                    exibe_lista(l);
                    printf("\n");
                    insere_inicio(l, valor);
                    exibe_lista(l);
                    printf("\n");
                    break;
            case 2: printf("\nDigite o valor a ser inserido no fim: ");
                    scanf("%d", &valor);
                    exibe_lista(l);
                    printf("\n");
                    insere_fim(l, valor);
                    exibe_lista(l);
                    printf("\n");
                    break;
            case 3: exibe_lista(l);
                    remove_inicio(l);
                    printf("\n");
                    exibe_lista(l);
                    printf("\n");
                    break;
            case 4: exibe_lista(l);
                    remove_fim(l);
                    exibe_lista(l);
                    printf("\n");
                    exibe_lista(l);
                    printf("\n");
                    break;
            case 5: printf("\n");
                    exibe_lista(l);
                    printf("\n");
                    break;
            case 6: printf("\n");
                    printf("Digite o valor que deseja atualizar: ");
                    scanf("%d", &valor_antigo);
                    printf("Digite o valor que irá substituir %d: ", valor_antigo);
                    scanf("%d", &valor_novo);
                    atualiza_valor(l, valor_antigo, valor_novo);
                    printf("\n");
                    exibe_lista(l);
                    printf("\n");

            default: printf("Opção inválida. Digite novamente\n");
                    }
    }while(opcao != 0);
}
