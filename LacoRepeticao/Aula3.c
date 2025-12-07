#include <stdio.h>
#include <conio.h>
#include <locale.h>

void main(){
    setlocale(LC_ALL, "Portuguese");

//    char c;
//    int contador;

//    for (contador = 1; contador <=5; contador++){
//        printf("\Digite o caractere número %d: ", contador);
        //c = getch(); // gets para mais de 1 caractere (se for string)
        // getche -> o "e" é de echo (de print)
        // getch -> não mostra o caractere digitado
//    }
//----------------------------------------------------
//    int contador, soma = 0;
//    for (contador = 0; contador <= 100; contador++)
//        soma+=contador;
//    printf("Soma: %d\n", soma);
//----------------------------------------------------
//    int i;
//    for (i = 0; i != 10; i++ )
//        printf("Mensagem %d\n", i+1);
//----------------------------------------------------
//    int i, n1, maior, menor, soma;
//    float media;
//    printf("\nDigite o 1° número: ");
//    scanf("%d", &n1);
//    maior = n1;
//    menor = n1;
//    soma = n1;
//    for(i = 1; i <= 9; i++){
//        printf("\nDigite o %d° número: ", i+1);
//        scanf("%d", &n1);
//        if (n1 > maior) maior = n1;
//        if (n1 < menor) menor = n1;
//        soma += n1;
//    }
//    media = soma/10;
//    printf("O maior número é %d, o menor é %d, a soma é %d, a média é %.2f", maior, menor, soma, media);
//----------------------------------------------------
//    int i;
//    for (i = 0; i<=100; i+=2)
//    printf("O número %d é par\n", i);
//
//----------------------------------------------------
//    int i;
//    for (i = 0; i<=500; i++)
//        if ( (i % 3) == 0){
//            printf("O número %d é multiplo de 3\n", i);
//        }
//-----------------------------------------------

    int i;
    for (i = 5; i <= 0; i--){
        char c;
        printf("%d", i);
        c = getchar();

    }
}

