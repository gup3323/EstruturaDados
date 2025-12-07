#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int calc_n(int n){
    if (n == 1){
        return n;
    }
    else{
        return n + calc_n(n - 1);
    }
}

int aelevab(int a, int b){
    if (b == 0){
        return 1;

    }
    else{
        return a * aelevab(a, b-1);
    }
}
void torre_hanoi(char origem, char destino, char auxiliar, int qtd){
    if (qtd == 1){
        printf("Move de %c para %c\n", origem, destino);
    }
    else{
        torre_hanoi(origem, auxiliar, destino, qtd - 1);
        torre_hanoi(origem, destino, auxiliar, 1);
        torre_hanoi(auxiliar, destino, origem, qtd - 1);
    }
}

void main(){
    setlocale(LC_ALL, "Portuguese");
    int n, opc, a, b, soma, qtd;
    do{
        printf("******** Menu da Lista Ligada ********\n");
        printf("[1] Soma de 0 até N\n");
        printf("[2] A elevado a B\n");
        printf("[3] Torre de Hanoi\n");
        printf("[0] Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opc);
        switch (opc){
            case 1: printf("Digite o N: ");
                    scanf("%d", &n);
                    soma = calc_n(n);
                    printf("\nA soma de 0 até N foi: %d", soma);

            case 2: printf("Digite A: ");
                    scanf("%d", &a);
                    printf("Digite o B: ");
                    scanf("%d", &b);
                    printf("%d elevado a %d é igual a: %d", a, b, aelevab(a,b));
            case 3:
                printf("Digite a quantidade de discos: ");
                scanf("%d", &qtd);
                torre_hanoi('A', 'C', 'B', qtd);
            default: printf("\nOpção inválida.\n");
        }

    }while(opc != 0);
}
