#include <stdio.h>
#include <stdlib.h>
#include "sequencia.h"

Sequencia* criar_sequencia(int capacidade_inicial) {
    Sequencia *seq = (Sequencia*) malloc(sizeof(Sequencia));
    if (!seq) {
        fprintf(stderr, "Erro: falha ao alocar memória para Sequência.\n");
        return NULL;
    }
    seq->dados = (int*) malloc(capacidade_inicial * sizeof(int));
    if (!seq->dados) {
        fprintf(stderr, "Erro: falha ao alocar memória para o array.\n");
        free(seq);
        return NULL;
    }
    seq->tamanho = 0;
    seq->capacidade = capacidade_inicial;
    return seq;
}

void destruir_sequencia(Sequencia *seq) {
    if (seq) {
        free(seq->dados);
        free(seq);
    }
}

/* Redimensiona o array interno quando necessário */
static int redimensionar(Sequencia *seq) {
    int nova_cap = seq->capacidade * 2;
    int *novo = (int*) realloc(seq->dados, nova_cap * sizeof(int));
    if (!novo) {
        fprintf(stderr, "Erro: falha ao redimensionar o array.\n");
        return 0;
    }
    seq->dados = novo;
    seq->capacidade = nova_cap;
    return 1;
}

int insert(Sequencia *seq, int pos, int elem) {
    if (pos < 0 || pos > seq->tamanho) {
        fprintf(stderr, "Erro: posição %d inválida (tamanho atual: %d).\n", pos, seq->tamanho);
        return 0;
    }
    if (seq->tamanho == seq->capacidade) {
        if (!redimensionar(seq)) return 0;
    }
    /* Desloca elementos à direita */
    for (int i = seq->tamanho; i > pos; i--) {
        seq->dados[i] = seq->dados[i - 1];
    }
    seq->dados[pos] = elem;
    seq->tamanho++;
    return 1;
}

int remover(Sequencia *seq, int pos) {
    if (pos < 0 || pos >= seq->tamanho) {
        fprintf(stderr, "Erro: posição %d inválida (tamanho atual: %d).\n", pos, seq->tamanho);
        return 0;
    }
    int removido = seq->dados[pos];
    /* Desloca elementos à esquerda */
    for (int i = pos; i < seq->tamanho - 1; i++) {
        seq->dados[i] = seq->dados[i + 1];
    }
    seq->tamanho--;
    return removido;
}

int get(Sequencia *seq, int pos) {
    if (pos < 0 || pos >= seq->tamanho) {
        fprintf(stderr, "Erro: posição %d inválida (tamanho atual: %d).\n", pos, seq->tamanho);
        return -1;
    }
    return seq->dados[pos];
}

void print_sequencia(Sequencia *seq) {
    printf("Sequência [%d elementos]: [", seq->tamanho);
    for (int i = 0; i < seq->tamanho; i++) {
        printf("%d", seq->dados[i]);
        if (i < seq->tamanho - 1) printf(", ");
    }
    printf("]\n");
}
