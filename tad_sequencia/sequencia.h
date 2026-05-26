#ifndef SEQUENCIA_H
#define SEQUENCIA_H

typedef struct {
    int *dados;
    int tamanho;
    int capacidade;
} Sequencia;

Sequencia* criar_sequencia(int capacidade_inicial);
void destruir_sequencia(Sequencia *seq);
int insert(Sequencia *seq, int pos, int elem);
int remover(Sequencia *seq, int pos);
int get(Sequencia *seq, int pos);
void print_sequencia(Sequencia *seq);

#endif
