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
	no *novo;

	novo = malloc(sizeof(no));
	novo->info = valor;
	novo->prox = l->inicio;
	l->inicio = novo;
}

void exibe_lista(lista *l) {
	no *aux;

	aux = l->inicio;
	while (aux != NULL){
		printf("%d -> ", aux->info);
		aux = aux->prox;
	}
	printf("NULL\n"); //apenas para representação do fim da lista na exibição -> NULL
}

void remove_inicio(lista *l){
    no *aux;

    if (l->inicio == NULL)
        printf("\nLista vazia\n");
    else{
        aux = l->inicio;
        l->inicio = aux->prox;
        free(aux);
    }
}

void insere_fim(lista *l, int valor) {
    no *novo;

    novo = malloc(sizeof(no));
    novo->info = valor;
    novo->prox = NULL;
    if (l->inicio == NULL) //lista vazia
        l->inicio = novo;
    else{
        no *aux;
        aux = l->inicio;
        while (aux->prox != NULL)
            aux = aux->prox;

        aux->prox = novo;
    }
}

void remove_fim(lista *l){
    no *aux;

    if (l->inicio == NULL)
        printf("\nLista vazia\n");
    else{
        aux = l->inicio;
        if (aux->prox == NULL){ //se houver apenas um nó
            l->inicio = NULL;
            free(aux);
        }
        else{
            while (aux->prox->prox != NULL) //a ideia é parar no penultimo nó
                aux = aux->prox;

            free(aux->prox);
            aux->prox = NULL;
        }
    }
}

void remove_fim_v2(lista *l){
    no *aux, *aux2;

    if (l->inicio == NULL)
        printf("\nLista vazia\n");
    else{
        aux = l->inicio;
        if (aux->prox == NULL){ //se houver apenas um nó
            l->inicio = NULL;
            free(aux);
        }
        else{
            aux = aux->prox;
            aux2 = l->inicio;
            while (aux->prox != NULL){
                aux2 = aux;
                aux = aux->prox;
            }
            free(aux);
            aux2->prox = NULL;
        }
    }
}

void busca_valor(lista *l, int valor){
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

void destroi_lista(lista *l){
    no *aux, *aux2;

    aux = l->inicio;
    while (aux != NULL){
        aux2 = aux->prox;
        free(aux);
        aux = aux2;
    }
    free(l);
}

void main(){
    setlocale(LC_ALL, "Portuguese");

	lista *l;
	int valor, opcao;

	l = cria_lista();

	do{
		printf("******** Menu da Lista Ligada ********\n");
		printf("[1] Inserir no início \n");
		printf("[2] Inserir no fim \n");
		printf("[3] Remover no início \n");
		printf("[4] Remover no fim \n");
		printf("[5] Exibir \n");
		printf("[6] Buscar valor \n");
		printf("[0] Sair \n");
		printf("Escolha uma opção: ");
		scanf("%d", &opcao);

		switch (opcao){
		    case 1: printf("\nDigite o valor a ser inserido: ");
                    scanf("%d", &valor);
                    insere_inicio(l, valor);
                    exibe_lista(l);
                    break;

            case 2: printf("\nDigite o valor a ser inserido: ");
                    scanf("%d", &valor);
                    insere_fim(l, valor);
                    exibe_lista(l);
                    break;

            case 3: remove_inicio(l);
                    exibe_lista(l);
                    break;

            case 4: remove_fim(l);
                    exibe_lista(l);
                    break;

            case 5: exibe_lista(l);
                    break;

            case 6: printf("\nDigite o valor a ser buscado: ");
                    scanf("%d", &valor);
                    busca_valor(l, valor);
                    exibe_lista(l);
                    break;

            case 0: destroi_lista(l);
                    printf("\nPrograma finalizado! \n\a"); // o caractere \a emite um som
                    break;

            default: printf("\nA opção escolhida não existe! Escolha uma opção válida! \n");
		}
		system("pause");
		system("cls");
    }while (opcao != 0);
}
