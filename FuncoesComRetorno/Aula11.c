#include <stdio.h>
#include <locale.h>

int fatorial_x(int x){
    int fatorial = 1;
    if (x < 0){
        printf("O número deve ser maior que igual ou maior que 0\n");
        return;
    }
    if (x == 0){
        return 1;
    }
    while (x >= 1){
        fatorial *= x;
        x--;
    }
    return fatorial;
}

int soma_numeros_pares(int qtd_numeros){
    int soma_total = 0, aux = 0;
    if (qtd_numeros < 0){
        printf("\nO número deve ser maior ou igual a 0\n");
        return 0;
    }
    while (aux <= qtd_numeros){
        if (aux % 2 == 0){
            soma_total += aux;
        }
        aux++;
    }
    return soma_total;
}

void main(){
    setlocale(LC_ALL, "Portuguese");
    int opc = 0;
    int numero;
    do{
        printf("\nDigite uma das opções:\n1. Fatorial de um número X\n2. Soma de todos os números pares até N\n0. Sair\n");
        scanf("%d", &opc);

        switch(opc){
            case 1:
                printf("\nDigite um número para calcular o fatorial: ");
                scanf("%d", &numero);
                printf("Fatorial de %d = %d\n", numero, fatorial_x(numero));
                break;
            case 2:
                printf("Digite um número N: ");
                scanf("%d", &numero);
                printf("Soma dos números pares de 0 até %d é: %d\n", numero, soma_numeros_pares(numero));
                break;
            case 0:
                printf("\nVocê escolheu sair.\n");
                break;

            default:
                printf("\nOpção inválida!\n");
        }
    } while(opc != 0);
}
