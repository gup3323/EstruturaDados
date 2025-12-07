#include <stdio.h>

void main(){
//Ler uma matriz 4x3 de números reais e informar qual é o maior valor lido.

//    float matriz[4][3], maior;
//    int i, j;
//    for (i = 0; i < 4; i++){
//        for (j = 0; j < 3; j++){
//            printf("Digite um número real: ");
//            scanf("%f", &matriz[i][j]);
//        }
//    }
//    maior = matriz[0][0];
//    for (i = 0; i < 4; i++){
//        for (j = 0; j < 3; j++){
//            if (matriz[i][j] > maior)
//                maior = matriz[i][j];
//        }
//    }
//    for (i = 0; i < 4; i++){
//        printf("\n");
//        for (j = 0; j < 3; j++){
//            printf(" %6d ", matriz[i][j]);
//        }
//        printf("\n");
//    }
//    printf("O maior número foi: %.2f\n", maior);
//// ------------------------------------

//Ler uma matriz quadrada de ordem 5 e informar a soma dos elementos da diagonal principal
//    int matriz[5][5], i, j, soma_diagonal = 0;
//    for (i = 0; i < 5; i++){
//        for (j = 0; j < 5; j++){
//            printf("Digite um número inteiro: ");
//            scanf("%d", &matriz[i][j]);
//            if (i == j){
//                soma_diagonal += matriz[i][j];
//            }
//        }
//    }
//    for (i = 0; i < 5; i++){
//        printf("\n");
//        for (j = 0; j < 5; j++){
//            printf(" %6d ", matriz[i][j]);
//        }
//        printf("\n");
//    }
//    printf("A soma da diagonal principal foi: %d\n", soma_diagonal);
// ------------------------------------

//Ler uma matriz 5x6 de valores inteiros, multiplicá-la por 4 e exibir o resultado.
    int matriz[5][6], i, j;
    for (i = 0; i < 5; i++){
        for (j = 0; j < 6; j++){
            printf("Digite um número inteiro: ");
            scanf("%d", &matriz[i][j]);
            matriz[i][j] *= 4;
        }
    }
    for (i = 0; i < 5; i++){
        printf("\n");
        for (j = 0; j < 6; j++){
            printf("%6d", matriz[i][j]);
        }
        printf("\n");
    }
}
