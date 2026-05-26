#ifndef CONJUNTO_H
#define CONJUNTO_H

typedef struct {
    int *elementos;
    int tamanho;
    int capacidade;
} Conjunto;

Conjunto* criar_conjunto(int capacidade_inicial);
void destruir_conjunto(Conjunto *c);
int add(Conjunto *c, int elem);
int remover_conjunto(Conjunto *c, int elem);
int contains(Conjunto *c, int elem);
Conjunto* uniao(Conjunto *A, Conjunto *B);
Conjunto* intersecao(Conjunto *A, Conjunto *B);
void print_conjunto(Conjunto *c);

#endif
