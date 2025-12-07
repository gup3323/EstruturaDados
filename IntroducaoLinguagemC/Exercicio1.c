#include <stdio.h>
void main() {
//    float p1, p2, p3, p4, media;
//
//    printf("Digite a primeira nota: ");
//    scanf("%f", &p1);
//
//    printf("Digite a segunda nota: ");
//    scanf("%f", &p2);
//
//    printf("Digite a terceira nota: ");
//    scanf("%f", &p3);
//
//    printf("Digite a quarta nota: ");
//    scanf("%f", &p4);
//
//    media = (p1 + p2 + p3 + p4) / 4;
//    printf("A média é: %f", media);

//----------------------
//    float base, altura;
//    float area;
//    printf("Base: ");
//    scanf("%f", &base);
//
//    printf("Altura: ");
//    scanf("%f", &altura);
//
//    area = (base*altura)/2;
//    printf("Area: %.2f", area);
//----------------------
//    float valor,desconto;
//    printf("Digite o desconto: ");
//    scanf("%f", &desconto);
//
//    printf("Digite o valor: ");
//    scanf("%f", &valor);
//
//    desconto = desconto/100;
//
//    float valorFinal;
//    valorFinal = valor - (valor * desconto);
//    printf("Valor total: %.2f\n", valorFinal);
//----------------------
//    float a,b,c,x;
//    printf("A: ");
//    scanf("%f", &a);
//
//    printf("B: ");
//    scanf("%f", &b);
//
//    printf("C: ");
//    scanf("%f", &c);
//
//    x = (2*(a*b)) + (3*(a*c)) - (4*(b*c));
//    printf("X = %.2f", x);
//----------------------
//    int a,b,vcont;
//    printf("A: ");
//    scanf("%d", &a);
//
//    printf("B: ");
//    scanf("%d", &b);
//
//    vcont = a;
//    a = b;
//    b = vcont;
//    printf("A: %d e B: %d", a, b);
//----------------------
//    float area, perimetro;
//    printf("Aresta: ");
//    scanf("%f", &perimetro);
//    area = perimetro * perimetro;
//    perimetro = perimetro * 4;
//    printf("Perimetro: %.2f e Area: %.2f", perimetro, area);
//----------------------
//    char nome[50];
//    float n1,n2, media;
//    printf("Nome: ");
//    scanf("%s", &nome);
//
//    printf("Nota1: ");
//    scanf("%f", &n1);

//    printf("Nota2: ");
//    scanf("%f", &n2);

//    media = (n1 + n2)/2;
//    printf("Nome: %s - %.2f", nome, media);
// -----------------------------------------
// Correção

    //float n1,n2,n3,n4;
    //float media;
    //printf("Digite os números: ");
    //scanf("%d%d%d%d", &n1, &n2, &n3, &n4);
    //media = (n1 + n2 + n3 + n4)/4;
    //printf("Media: %.2f", media);

//--------------------------------------
    //float valor, valor_desconto, desc;
    //int porc_desc;
    //printf("Digite o valor do produto e o desconto em inteiro: ");
    // (%%) -> da um print no sinal %
    //scanf("%f%d", &valor, &porc_desc);
    //desc = valor *(porc_desc/100);
    //valor_desconto = valor - desc;
    //printf("O valor final do produto é de: %.2f", valor_desconto);
//-----------------------------------------

    //float a,b,c,x;
    //printf("Digite os valores A, B e C: ");
    //scanf("%f%f%f", &a, &b, &c);
    //x = 2 * (a*b) + 3*(a*c) - 4 * (b*c);
    //printf("O X vale: %.2f", x);

//-----------------------------------------
    //float a,b,aux;
    //printf("Informe o valor de a: ");
    //scanf("%f", &a);
    //printf("Informe o valor de b: ");
    //scanf("%f", &b);
    //aux = a;
    //a = b;
    //b = aux;
    //printf("O valor de a e %f e o valor de b e %f", a, b);
//-----------------------------------------
    //float lado, perimetro, area;
    //printf("Informe o valor do lado: ");
    //scanf("%f", &lado);
    //area = lado * lado;
    //perimetro = 4 * lado;
    //printf("O perimetro e: %.2f e area e igual a: %.2f", lado, area);
//-----------------------------------------
    float n1,n2,media;
    char nome[100];
    printf("Digite o seu nome: ");
    gets(nome);
    printf("Digite as notas: ");
    scanf("%f%f", &n1, &n2);
    //scanf("%s", &nome);
    // o scanf com string só lê até o espaço em branco (João Celso -> da print no João)
    media = (n1 + n2)/2;
    printf("A media do %s e: %.2f", nome, media);
}
