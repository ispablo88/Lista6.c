#include <stdio.h>

#define ALUNOS 5
#define DISCIPLINAS 4
#define MEDIA_APROVACAO 6.0


void inserir_notas(float notas[][DISCIPLINAS]);
void exibir_notas(const float notas[][DISCIPLINAS]);
float calcular_media_aluno(const float notas[][DISCIPLINAS], int aluno);
float calcular_media_disciplina(const float notas[][DISCIPLINAS], int disciplina);
void exibir_relatorio_final(const float notas[][DISCIPLINAS]);


int main() {
    float notas[ALUNOS][DISCIPLINAS] = {0};
    int opcao;

    do {
        printf("\n=== SISTEMA DE GESTAO DE NOTAS ===\n");
        printf("1. Inserir notas\n");
        printf("2. Exibir notas\n");
        printf("3. Calcular medias por aluno\n");
        printf("4. Calcular medias por disciplina\n");
        printf("5. Exibir aprovados/reprovados\n");
        printf("0. Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                inserir_notas(notas);
                break;
            case 2:
                exibir_notas(notas);
                break;
            case 3: {
                int aluno;
                printf("Digite o numero do aluno (1 a %d): ", ALUNOS);
                scanf("%d", &aluno);
                if (aluno >= 1 && aluno <= ALUNOS) {
                    printf("Media do Aluno %d: %.2f\n", aluno, calcular_media_aluno(notas, aluno-1));
                } else {
                    printf("Aluno invalido!\n");
                }
                break;
            }
            case 4: {
                int disciplina;
                printf("Digite o numero da disciplina (1 a %d): ", DISCIPLINAS);
                scanf("%d", &disciplina);
                if (disciplina >= 1 && disciplina <= DISCIPLINAS) {
                    printf("Media da Disciplina %d: %.2f\n", disciplina, calcular_media_disciplina(notas, disciplina-1));
                } else {
                    printf("Disciplina invalida!\n");
                }
                break;
            }
            case 5:
                exibir_relatorio_final(notas);
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while(opcao != 0);

    return 0;
}


void inserir_notas(float notas[][DISCIPLINAS]) {
    for (int i = 0; i < ALUNOS; i++) {
        printf("\n--- Aluno %d ---\n", i+1);
        for (int j = 0; j < DISCIPLINAS; j++) {
            printf("Nota da disciplina %d: ", j+1);
            scanf("%f", &notas[i][j]);
        }
    }
}

void exibir_notas(const float notas[][DISCIPLINAS]) {
    printf("\nMATRIZ DE NOTAS:\n");
    printf("          ");
    for (int j = 0; j < DISCIPLINAS; j++) {
        printf("Disc%d\t", j+1);
    }
    printf("\n");

    for (int i = 0; i < ALUNOS; i++) {
        printf("Aluno %d: ", i+1);
        for (int j = 0; j < DISCIPLINAS; j++) {
            printf("%.2f\t", notas[i][j]);
        }
        printf("\n");
    }
}

float calcular_media_aluno(const float notas[][DISCIPLINAS], int aluno) {
    float soma = 0;
    for (int j = 0; j < DISCIPLINAS; j++) {
        soma += notas[aluno][j];
    }
    return soma / DISCIPLINAS;
}

float calcular_media_disciplina(const float notas[][DISCIPLINAS], int disciplina) {
    float soma = 0;
    for (int i = 0; i < ALUNOS; i++) {
        soma += notas[i][disciplina];
    }
    return soma / ALUNOS;
}

void exibir_relatorio_final(const float notas[][DISCIPLINAS]) {
    printf("\nRELATORIO FINAL:\n");
    for (int i = 0; i < ALUNOS; i++) {
        float media = calcular_media_aluno(notas, i);
        printf("Aluno %d - Media: %.2f - %s\n", i+1, media, 
               (media >= MEDIA_APROVACAO) ? "APROVADO" : "REPROVADO");
    }
}
