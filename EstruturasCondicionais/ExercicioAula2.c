#include <stdio.h>
void main(){
//--------------------------1
//    int num1,num2,num3,num4,num5,maior,menor, soma, media;
//    printf("Digite 5 números: ");
//    scanf("%d%d%d%d%d", &num1,&num2,&num3,&num4,&num5);
//    maior = num2;
//    menor = num1;
//    soma = num1 + num2 + num3 + num4 + num5;
//    media = soma/5;
//    if (num2 > maior) maior = num2;
//    if (num3 > maior) maior = num3;
//    if (num4 > maior) maior = num4;
//    if (num5 > maior) maior = num5;
//    if (num1 < menor) menor = num1;
//    if (num3 < menor) menor = num3;
//    if (num4 < menor) menor = num4;
//    if (num5 < menor) menor = num5;
//    printf("O menor número e %d, e o maior e %d\n", menor, maior);
//    printf("A soma e %d e a media e %d\n", soma, media);
//--------------------------2
//    float n1,n2, divisao;
//    printf("Digite o 1 número para dividir pelo 2: ");
//    scanf("%f%f", &n1,&n2);
//    divisao = n1/n2;
//    if (n2 != 0){printf("O resultado da visião de %.2f por %.2f é %.2f", n1, n2, divisao);}
//    else {printf("O n2 não pode ser 0");}
//--------------------------3
//    int num;
//    printf("Digite um valor inteiro: ");
//    scanf("%d", &num);
//    if ((num % 2) == 0) {printf("O numero %d e Par", num);}
//    else {printf("O numero %d e Impar", num);}
//--------------------------4
//    float n1,n2,exame,media, media_exame;
//    printf("Digite a nota 1 e nota 2: ");
//    scanf("%f%f", &n1,&n2);
//    media = (n1+n2)/2;
//
//    if (media >= 7){printf("Você foi aprovado com a media: %.2f", media);}
//
//    else if (media >= 4){
//        printf("\nVocê está de exame, sua media foi %.2f\n", media);
//        media_exame = 10 - media;
//        printf("A nota necessária no exame é %.2f\n", media_exame);
//        printf("Digite a nota do exame: ");
//        scanf("%f", &exame);
//        if ((media_exame + media) < 7)
//            {printf("Você está reprovado.");}
//        else {printf("Você foi aprovado\n");}
//    }
//
//    else printf("Você foi reprovado.");
//--------------------------5
    float salario, ali, ir;
    printf("Digite o seu salario mensal: ");
    scanf("%f", &salario);
    if (salario < 2259.20){
        printf("O IR e Alíquota é 0");
    }
    else if (salario >= 2259.21 && salario <= 2826.65){
        ali = 7.5;
        ir = 169.44;
        printf("O Alíquota e %f e o IR e de %f", ali, ir);
    }
    else if (salario >= 2259.20 && salario <= 3751.05){
        ali = 15;
        ir = 381.44;
        printf("O Alíquota e %f e o IR e de %f", ali, ir);
    }
    else if (salario >= 3751.06 && salario <= 4664.68){
        ali = 22.5;
        ir = 662.77;
        printf("O Alíquota e %f e o IR e de %f", ali, ir);
    }
    else{
        ali = 27.5;
        ir = 896;
        printf("O Alíquota e %f e o IR e de %f", ali, ir);
    }
}
