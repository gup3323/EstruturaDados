#include <stdio.h>
//void main(){
//    int num;
//    printf("Digite um numero inteiro: ");
//    scanf("%d", &num);
//    if (num == 10){
//        printf("O numero digitado eh igual a 10\n");
//        printf("Muito bem!");
//    }
//    else{ // em vez de usar outro if e
//        printf("O numero digitado eh diferente de 10\n");
//        printf("Tente novamente!");
//    }
//}
void main(){
    int num_switch;
    printf("Digite um número inteiro");
    scanf("%d", &um_switch);
    // o dado do case pode ser qualquer tipo de dado, porém a variavel tem que ser do mesmo tipo;
    switch (num_switch){ // só entra em um case, já que a constante não pode ser repetida, com o break ele continua testando os outros case subsequentes, gastando mais CPU
        case 9: printf("\nO número digitado é igual é 11");
            break;
        case 10: printf("\nO número digitado é igual é 11");
            break;
        case 11: printf("\nO número digitado é igual é 11");
            break;
        default: comando_default; // se não entrar em nenhum dos case ele executa o default
    }
}
