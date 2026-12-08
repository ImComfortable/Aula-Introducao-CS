#include <stdio.h>

 float calcular_media(float n1, float n2, float n3) {
    int media = ( n1 + n2 + n3 ) / 3.0f;
    return media;
 }

 void main() {

    int qtd_alunos;
    float medias[5];
    float notas[5][3];
    char alunos[5][60];
    int maior = 0;

    printf("Quantos alunos voce quer inserir nota? ");
    scanf(" %d", &qtd_alunos);

    for (int i = 0; i < qtd_alunos; i++) {

        printf("Digite o nome do aluno %d: ", i + 1);
        scanf(" %s", alunos[i]);

        for (int j = 0; j < 3; j ++) {
            printf("Digite a nota %d: ", i + 1);
            scanf(" %f", &notas[i][j]);
        }

        medias[i] = calcular_media(notas[i][0], notas[i][1], notas[i][2]);
    }

    printf("\nNome                 N1    N2    N3    MEDIA   SITUACAO\n");

    for (int i = 0; i < qtd_alunos; i++) {

        printf("%s                 %.1f   %.1f   %.1f   %.1f    ",
            alunos[i], notas[i][0], notas[i][1], notas[i][2], medias[i]);

        if (medias[i] >= 7.0f) {
            printf("Aprovado\n");
        } else {
            printf("Reprovado\n");
        }
        
    }

    printf("\nAluno com a maior media: %s (%.1f)", alunos[maior], medias[maior]);

 }
