#include <stdio.h>
#include <string.h>
#include "../include/aluno.h"

void gerarAlunos(VetorAlunos *v, int quantidade) {

    int i;

    iniciarA(v);

    for (i = 0; i < quantidade; i++) {

        Aluno a;

        iniciarAluno(
            &a,
            quantidade - i,
            "Aluno Teste",
            "Engenharia",
            "Integral",
            "teste@email.com"
        );

        inserirA(v, a);
    }
}

void iniciarA(VetorAlunos *v){

    v->tamanho = 0;
}

int iniciarAluno(Aluno *a, int matricula, const char *nome, const char *curso, const char *periodo, const char *email){
    
    memset(a, 0, sizeof(*a));
    a->matricula = matricula;
    strncpy(a->nome, nome, sizeof(a->nome) - 1);
    a->nome[sizeof(a->nome) - 1] = '\0';
    strncpy(a->curso, curso, sizeof(a->curso) - 1);
    a->curso[sizeof(a->curso) - 1] = '\0';
    strncpy(a->periodo, periodo, sizeof(a->periodo) - 1);
    a->periodo[sizeof(a->periodo) - 1] = '\0';
    strncpy(a->email, email, sizeof(a->email) - 1);
    a->email[sizeof(a->email) - 1] = '\0';
    return 1;
}

int inserirA(VetorAlunos *v, Aluno a){

    v->dados[v->tamanho] = a;
    v->tamanho++;
    return 1;
}

int removerA(VetorAlunos *v, int matricula){

    int i = buscarA(v, matricula);

    if(i != -1){

    for(int j = i; j < v->tamanho - 1; j++){
        v->dados[j] = v->dados[j + 1];
    }
    v->tamanho--;
    return 1;
    }
    return 0;
}

int buscarA(const VetorAlunos *v, int matricula){

    for(int i = 0; i < v->tamanho; i++){
        if(v->dados[i].matricula == matricula){
            return i;
        }
    }
    return -1;
}

void imprimirAluno(const Aluno *a){
    printf("Matricula: %d | Nome: %s | Curso: %s | Periodo: %s | E-mail: %s\n",
           a->matricula, a->nome, a->curso, a->periodo, a->email);
}

void listarA(const VetorAlunos *v){

    for(int i = 0; i < v->tamanho; i++){
        imprimirAluno(&v->dados[i]);
    }
}

void bubbleSortA(VetorAlunos *v){

    int i, j;
    Aluno aux;

    for(i=0; i < v->tamanho - 1; i++){

        for(j=0; j < v->tamanho -1 -i; j++){

            if(v->dados[j].matricula > v->dados[j+1].matricula){

                aux = v->dados[j];
                v->dados[j] = v->dados[j+1];
                v->dados[j+1] = aux;

            }
        }
    }
}

void selectionSortA(VetorAlunos *v) {

    int i, j, menor;
    Aluno aux;

    for (i = 0; i < v->tamanho - 1; i++) {

        menor = i;

        for (j = i + 1; j < v->tamanho; j++) {

            if (v->dados[j].matricula < v->dados[menor].matricula) {
                menor = j;
            }
        }

        if (menor != i) {
            aux = v->dados[i];
            v->dados[i] = v->dados[menor];
            v->dados[menor] = aux;
        }
    }
}


void insertionSortA(VetorAlunos *v) {

    int i, j;
    Aluno chave;

    for (i = 1; i < v->tamanho; i++) {

        chave = v->dados[i];

        j = i - 1;

        while (j >= 0 && v->dados[j].matricula > chave.matricula) {

            v->dados[j + 1] = v->dados[j];

            j--;
        }

        v->dados[j + 1] = chave;
    }
}


