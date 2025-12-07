#include <stdio.h>

void media_n_valores(int tamanho){
    int i;
    float valor, soma = 0, media;
    for (i = 0; i < tamanho; i++){
        printf("Digite um valor: ");
        scanf("%f", valor);
        soma += valor;
    }
    media = soma/tamanho;
    printf("A media dos valores somados é de %f: ", media);
}

void calculaAreaCubo(float a){
    float area_face_cubo, area_cubo;
    area_face_cubo = a * a;
    area_cubo = area_face_cubo * 6
    printf("A área do cubo é: %f", area_cubo);
}

void calcularFatorial(int numero){
    int aux = 1;
    while (numero >= 1){
        aux *= numero;
        numero --;
    }
    printf("O fatorial de %d é: %d", numero, aux);
}

void main(){
    int opcao, n, qtde;

    printf("Digite 0 para sair.\n1 para a media de N valores\n2 para a aŕea de um cubo\n3 para calcular o fatorial de um número");

}
