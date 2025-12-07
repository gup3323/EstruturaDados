#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void main(){
//    int contador = 0;
//    char entrada[10];
//    do{
//        printf("Quantidade de caracteres disponíveis: %i\n", contador);
//        printf("Digite um caractere: ");
//        scanf("%c", &entrada);
//        system("pause");
//        system("clear");
//        contador++;
//    }while (entrada != '$' && contador <= 35);
//--------------------------------------
//    int soma = 0, numero, qtd_numeros = 0;
//    do{
//        printf("Digite um número maior que 0: ");
//        scanf("%d", &numero);
//        if (numero > 0)
//            soma += numero;
//        qtd_numeros++;
//    }while (numero > 0);
//    printf("A soma dos números é: %d, e a quantidade de números foi: %d", soma, qtd_numeros);
//--------------------------------------
    int opcao, a, b, numero_1, numero_2, numero_3, maior, menor, fatorial, cont, resultado;
    float numero_real1, numero_real2, soma_numeros_reais;
    do{
        printf("[1] Soma de 2 valores reais\n[2] O maior de 3 números\n[3] Fatorial de X\n[4] A elevado a B");
        switch (opcao){
            case 1:
                printf("Você decidiu sair!");
                break;
            case 2:
                printf("Digite 2 valores reais:"); scanf("%f%f", &numero_real1, &numero_real2); soma_numeros_reais = numero_real1 + numero_real2; printf("A soma é: %f", soma_numeros_reais);
                break;
            case 3:
                printf("Digite 3 números inteiros: ");
                scanf("%d%d%d", &numero_1, &numero_2, &numero_3);
                maior = numero_1;
                menor = numero_2;
                if (numero_2 >= maior) maior = numero_2;
                if (numero_3 >= maior) maior = numero_3;
                printf("O maior número é o: %d", maior);
                break;
            case 4:
                printf("Digite o X para fatorial: ");
                scanf("%d", &numero_1);
                fatorial = numero_1;
                numero_original = numero_1;
                while (numero_1 > 0){
                    fatorial *= numero_1;
                    numero_1--;
                }
                printf("O fatorial de %d é %d:", numero_original, fatorial);
                break;
    };
                break;
            case 5:
                printf("Digite o A que será elevado por B: ");
                scanf("%d%d", &numero_real1, &numero_real2);
                for(cont = 1; cont <= b; cont++)
                    resultado = resultado * a;
                printf("Resultado: %d\n", resultado);
                break;
        }

    }while(opcao != 0);

}
