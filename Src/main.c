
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

//-- TESTES BUBBLE SORT --//
    {

    {
        gerarAlunos(original, T1);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        bubbleSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("BubbleSort - 100 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        gerarAlunos(original, T2);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        bubbleSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("BubbleSort - 1000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        gerarAlunos(original, T3);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        bubbleSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("BubbleSort - 10000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        gerarAlunos(original, T4);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        bubbleSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("BubbleSort - 100000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        gerarAlunos(original, T5);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        bubbleSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("BubbleSort - 200000 elementos: %.6f ms\n", tempo * 1000.0);
    }
}

    //-- TESTES SELECTION SORT --//
    {
    {
        gerarAlunos(original, T1);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        selectionSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("SelectionSort - 100 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        gerarAlunos(original, T2);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        selectionSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("SelectionSort - 1000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        gerarAlunos(original, T3);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        selectionSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("SelectionSort - 10000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        gerarAlunos(original, T4);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        selectionSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("SelectionSort - 100000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        gerarAlunos(original, T5);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        selectionSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("SelectionSort - 200000 elementos: %.6f ms\n", tempo * 1000.0);
    }
}    
    //-- TESTES HEAP SORT --//

     {
     {
        gerarAlunos(original, T1);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        HeapSortA(teste, teste->tamanho);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("HeapSort - 100 elementos: %.6f ms\n", tempo * 1000.0);
     }

 {
            gerarAlunos(original, T2);
            memcpy(teste, original, sizeof(VetorAlunos));
    
            inicio = clock();
            HeapSortA(teste, teste->tamanho);
            fim = clock();
    
            tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    
            printf("HeapSort - 1000 elementos: %.6f ms\n", tempo * 1000.0);
        }
    
        {
            gerarAlunos(original, T3);
            memcpy(teste, original, sizeof(VetorAlunos));
    
            inicio = clock();
            HeapSortA(teste, teste->tamanho);
            fim = clock();
    
            tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    
            printf("HeapSort - 10000 elementos: %.6f ms\n", tempo * 1000.0);
        }
    
        {
            gerarAlunos(original, T4);
            memcpy(teste, original, sizeof(VetorAlunos));
    
            inicio = clock();
            HeapSortA(teste, teste->tamanho);
            fim = clock();
    
            tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    
            printf("HeapSort - 100000 elementos: %.6f ms\n", tempo * 1000.0);
        }
    
        {
            gerarAlunos(original, T5);
            memcpy(teste, original, sizeof(VetorAlunos));
    
            inicio = clock();
            HeapSortA(teste, teste->tamanho);
            fim = clock();
    
            tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    
            printf("HeapSort - 200000 elementos: %.6f ms\n", tempo * 1000.0);
     }
    }
    //-- TESTES MERGE SORT --//

    {
        // 100 elementos
        gerarAlunos(original, T1);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        MergeSortA(teste, 0, teste->tamanho - 1);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("MergeSort - 100 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        // 1000 elementos
        gerarAlunos(original, T2);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        MergeSortA(teste, 0, teste->tamanho - 1);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("MergeSort - 1000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        // 10000 elementos
        gerarAlunos(original, T3);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        MergeSortA(teste, 0, teste->tamanho - 1);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("MergeSort - 10000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        // 100000 elementos
        gerarAlunos(original, T4);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        MergeSortA(teste, 0, teste->tamanho - 1);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("MergeSort - 100000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        // 200000 elementos
        gerarAlunos(original, T5);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        MergeSortA(teste, 0, teste->tamanho - 1);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("MergeSort - 200000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    //-- TESTES QUICK SORT --//

    {
        // 100 elementos
        gerarAlunos(original, T1);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        QuickSortA(teste, 0, teste->tamanho - 1);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("QuickSort - 100 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        // 1000 elementos
        gerarAlunos(original, T2);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        QuickSortA(teste, 0, teste->tamanho - 1);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("QuickSort - 1000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        // 10000 elementos
        gerarAlunos(original, T3);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        QuickSortA(teste, 0, teste->tamanho - 1);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("QuickSort - 10000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        // 100000 elementos
        gerarAlunos(original, T4);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        QuickSortA(teste, 0, teste->tamanho - 1);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("QuickSort - 100000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        // 200000 elementos
        gerarAlunos(original, T5);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        QuickSortA(teste, 0, teste->tamanho - 1);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("QuickSort - 200000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    printf("fim dos testes precione qualquer tecla para sair...\n");
    getchar();

    //-- TESTES INSERTION SORT --//
    {
    {
        gerarAlunos(original, T1);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        insertionSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("InsertionSort - 100 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        gerarAlunos(original, T2);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        insertionSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("InsertionSort - 1000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        gerarAlunos(original, T3);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        insertionSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("InsertionSort - 10000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        gerarAlunos(original, T4);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        insertionSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("InsertionSort - 100000 elementos: %.6f ms\n", tempo * 1000.0);
    }

    {
        gerarAlunos(original, T5);
        memcpy(teste, original, sizeof(VetorAlunos));

        inicio = clock();
        insertionSortA(teste);
        fim = clock();

        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        printf("InsertionSort - 200000 elementos: %.6f ms\n", tempo * 1000.0);
    }
}
    
    free(original);
    free(teste);

    return 0;
}