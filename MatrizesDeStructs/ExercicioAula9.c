#include <stdio.h>
//
//typedef struct{
//    char nome[50], ra[50];
//    float media;
//} f_aluno;
//
//void main(){
//    f_aluno alunos[2], maior, menor;
//    int i;
//    float maior_media, menor_media;
//    char menor_ra[50], maior_ra[50];
//
//    for (i = 0; i < 2; i++){
//        printf("Nome do aluno: ");
//        fgets(alunos[i].nome, sizeof(alunos[i].ra), stdin);
//        printf("Ra do aluno: ");
//        fgets(alunos[i].ra, sizeof(alunos[i].ra), stdin);
//        printf("Informe a media: ");
//        scanf("%f", &alunos[i].media);
//        getchar();
//    }
//    maior = alunos[0];
//    maior_media = alunos[0].media;
//    menor = alunos[0];
//    menor_media = alunos[0].media;

//    for (i = 0; i < 2; i++){
//        if (alunos[i].media > maior.media)
//            maior = alunos[i];
//        if (alunos[i].media < menor.media){
//            menor = alunos[i];
//        }
//    }
//    for (i = 0; i < 2; i++){
//        if (alunos[i].media > maior_media)
//            maior_media = alunos[i].media;
//        if (alunos[i].media < menor_media)
//            menor_media = alunos[i].media;
//    }
//
//
//    printf("Maior média foi: %f, e a menor media foi: %f\n", maior_media, menor_media);
//------------------------------------

//    for (i = 0; i < 2; i++){
//            if (alunos[i].media == maior_media){
//                printf("Maiores médias:\n");
//                printf("Nome: %sRA: %s", alunos[i].nome, alunos[i].ra);
//            }
//            if (alunos[i].media == menor_media){
//                printf("Menores médias\n");
//                printf("Nome: %sRA: %s", alunos[i].nome, alunos[i].ra);
//            }
//        }
//    printf("Maior média: %.2f\nRA: %sNome: %s\n", maior.media, maior.ra, maior.nome);
//    printf("Menor média: %.2f\nRA: %sNome: %s", menor.media, menor.ra, menor.nome);
//}

// -------------------------

typedef struct{
    char nome[50], endereco[100], telefone[100], email[100];
} contatos;

void main(){
    contatos lista_contatos[100];
    int opc = 0, i = 0, j;
    printf("Digite 0 para um novo contato e 1 para sair\n ");
    scanf("%d", &opc);
    do{
        if (opc == 1){
            break;
        }
        getchar();
        printf("Digite o Nome do contato: ");
        fgets(lista_contatos[i].nome, sizeof(lista_contatos[i]), stdin);
        printf("Digite o Endereço do contato: ");
        fgets(lista_contatos[i].endereco, sizeof(lista_contatos[i]), stdin);
        printf("Digite o telefone do contato: ");
        fgets(lista_contatos[i].telefone, sizeof(lista_contatos[i]), stdin);
        printf("Digite o e-mail do contato: ");
        fgets(lista_contatos[i].email, sizeof(lista_contatos[i]), stdin);
        printf("Digite 0 para um novo contato e 1 para sair\n ");
        scanf("%d", &opc);
        i++;
    } while (i < 100 &&  opc != 1);
    for (j = 0; j < i; j++){
        printf("\nNome: %sEndereco: %sTelefone: %sEmail: %s",lista_contatos[j].nome, lista_contatos[j].endereco, lista_contatos[j].telefone, lista_contatos[j].email);
    }

}
