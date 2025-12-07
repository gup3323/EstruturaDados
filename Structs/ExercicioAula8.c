#include <stdio.h>
#include <string.h>//necessário para strcmp


struct alunos{
        char nome[20];
        char cidade[20];
        int RA;
        float media;
};

void main()
{
    //strcmp => se o retorno for 0, a string é igual
    struct alunos Aluno0 = {"Pedro", "Bauru", 989, 9.8};
    struct alunos Aluno1 = {"Miguel", "Marilia", 989, 8.9};
    struct alunos Aluno2 = {"Heitor", "Bauru", 988, 9.9};

    int retorno, aluno_marilia[3], ra_nota_maior_media, i;
    float medias = 0, maior_nota;
    char cidades[20] = {Aluno0.nome, Aluno1.nome, Aluno2.nome};

    for (i = 0; i < 3; i++){
        if (strcmp(cidades[i], "Marilia") == 0){
            aluno_marilia[i] = i;
            ra_nota_maior_media = alunos[i].RA;
        }
        medias += alunos[i].media;
    }

    media = medias/(i + 1);
    maior_nota = alunos[0].media;
    for (i = 0; i < 3; i++){
        if (alunos[i].media > maior_nota){
            maior_nota = alunos[i].media;
        }
    }
    for (i = 0; i < sizeof(aluno_marilia)); i++){
        printf("%s", aluno_marilia[i])
    }
    printf("RA da maior Média: %d, média deste aluno: %f", ra_nota_maior_media, maior_nota);
}
