#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <string.h>
#include "../include/aluno.h"
#include "../include/professor.h"
#include "../include/disciplina.h"
#include "../include/turma.h"
#include "../include/matricula.h"

int main(void) {

    VetorAlunos *original = malloc(sizeof(VetorAlunos));
    VetorAlunos *teste = malloc(sizeof(VetorAlunos));

    if (original == NULL || teste == NULL) {
        printf("Erro de alocacao de memoria!\n");
        free(original);
        free(teste);
        return 1;
    }

    int T1 = 100;
    int T2 = 1000;
    int T3 = 10000;
    int T4 = 100000;
    int T5 = 200000;

    clock_t inicio, fim;
    double tempo;

    //-- TESTE PARA 100 ALUNOS BUBBLE SORT --//

    {

    gerarAlunos(original, T1);
    memcpy(teste, original, sizeof(VetorAlunos));

    inicio = clock();

    bubbleSortA(teste);

    fim = clock();

    tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

    printf("BubbleSort - 100 elementos: %.6f ms\n", tempo * 1000.0);

    };

    //-- TESTE PARA 1000 ALUNOS BUBBLE SORT --//

    {
    gerarAlunos(original, T2);
    memcpy(teste, original, sizeof(VetorAlunos));

    inicio = clock();

    bubbleSortA(teste);

    fim = clock();

    tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

    printf("BubbleSort - 1000 elementos: %.6f ms\n", tempo * 1000.0);

    };

    //-- TESTE PARA 10000 ALUNOS BUBBLE SORT --//

    {
    gerarAlunos(original, T3);
    memcpy(teste, original, sizeof(VetorAlunos));

    inicio = clock();

    bubbleSortA(teste);

    fim = clock();

    tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

    printf("BubbleSort - 10000 elementos: %.6f ms\n", tempo * 1000.0);

    };

    //-- TESTE PARA 100000 ALUNOS BUBBLE SORT --//

    {
    gerarAlunos(original, T4);
    memcpy(teste, original, sizeof(VetorAlunos));

    inicio = clock();

    bubbleSortA(teste);

    fim = clock();

    tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

    printf("BubbleSort - 100000 elementos: %.6f ms\n", tempo * 1000.0);

    };

    //-- TESTE PARA 200000 ALUNOS BUBBLE SORT --//

    {
    gerarAlunos(original, T5);
    memcpy(teste, original, sizeof(VetorAlunos));

    inicio = clock();

    bubbleSortA(teste);

    fim = clock();

    tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

    printf("BubbleSort - 200000 elementos: %.6f ms\n", tempo * 1000.0);

    };

    free(original);
    free(teste);

    return 0;
}