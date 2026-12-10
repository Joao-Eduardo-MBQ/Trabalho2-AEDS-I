// ALUNO UTILIZARÁ VETORES

#ifndef ALUNO_H_INCLUDED
#define ALUNO_H_INCLUDED
#include "util.h"

typedef struct {
    int  matricula;
    char nome[TAM_NOME];
    char curso[TAM_CURSO];
    char periodo[TAM_PERIODO];
    char email[TAM_EMAIL];
} Aluno;

typedef struct {
    Aluno dados[MAX_ALUNO];
    int   tamanho;
} VetorAlunos;

void iniciarA(VetorAlunos *v);
int  iniciarAluno(Aluno *a, int matricula, const char *nome, const char *curso, const char *periodo, const char *email);
int  inserirA(VetorAlunos *v, Aluno a);
int  removerA(VetorAlunos *v, int matricula);
int  buscarA(const VetorAlunos *v, int matricula);
void listarA(const VetorAlunos *v);
void bubbleSortA(VetorAlunos *v);
void selectionSortA(VetorAlunos *v);
void insertionSortA(VetorAlunos *v);
void HeapSortA(VetorAlunos *v, int n);
void CriaHeapA(VetorAlunos *v, int inc, int fim);
void MergeSortA(VetorAlunos *v, int inicio, int fim);
void IntercalarA(VetorAlunos *v, int inicio, int meio, int fim);
void QuickSortA(VetorAlunos *v, int inicio, int fim);
int ParticionarA(VetorAlunos *v, int inicio, int fim);
void gerarAlunos(VetorAlunos *v, int quantidade);

#endif