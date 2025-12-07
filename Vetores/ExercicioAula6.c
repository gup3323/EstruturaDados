#include <stdio.h>
#include <string.h>

void main(){
//    int soma = 0, numeros_inteiros[10], i;
//    for (i = 0; i < 10; i++){
//        printf("Digite um valor inteiro: ");
//        scanf("%d", &numeros_inteiros[i]);
//        soma += numeros_inteiros[i];
//    }
//    printf("A soma total é: %d", soma);
// ----------------------
//    float numeros_reais[5];
//    int i;
//    for (i = 0; i < 5; i++){
//        printf("Digite um valor real: ");
//        scanf("%f", &numeros_reais[i]);
//    }
//    for (i = 4; i >= 0; i--){
//        printf("%.1f",i + 1,numeros_reais[i]);
//    }
// ----------------------
//    int numeros_inteiros[30], i, qtd_numeros = 1;
//    for (i = 0; i < 30; i++){
//        printf("\nDigite o i° número: ", i + 1);
//        scanf("%d", &numeros_inteiros[i]);
//        if (numeros_inteiros[i] != 0){
//            qtd_numeros++;
//        }else{
//            printf("\nA quantidade de números foi: %d\n", qtd_numeros);
//            break;
//        }
//    }
//----------------------
//     outra versão do exercício àcima
//    int i = 0, v[30], pos;
//    do{
//        printf("Digite um número: ");
//        scanf("%d", &v[i]);
//        pos = i;
//        i+=;
//    }while(v[pos] != 0 && i < 30);
//
//    for (i = 0; i <= pos; i++){
//        printf("%d", v[i]);
//    };
//----------------------

    char palavra[50];
    int tamanho, i = 0, consoante = 0, vogal = 0;
    printf("Digite UMA palavra, tudo minúsculo, pls :( -> ");
    scanf("%s", &palavra);
    strlwr(palavra);
    for (i; i < strlen(palavra); i++){
        if (palavra[i] != 'a' && palavra[i] != 'e' && palavra[i] != 'i' && palavra[i] != 'o' && palavra[i] != 'u'){
            consoante+=1;
        }
        else{
            vogal+=1;
        }
    }
    printf("A quantida de vogais foi: %d e a de consoantes foi: %d", vogal, consoante);
}

