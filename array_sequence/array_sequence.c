#include <stdio.h>
#include <stdlib.h>
#include "array_sequence.h"

ArraySequence* criar_array_sequence(int capacidade_inicial) {
    ArraySequence *as = (ArraySequence*) malloc(sizeof(ArraySequence));
    if (!as) {
        fprintf(stderr, "Erro: falha ao alocar ArraySequence.\n");
        return NULL;
    }
    as->dados = (int*) malloc(capacidade_inicial * sizeof(int));
    if (!as->dados) {
        fprintf(stderr, "Erro: falha ao alocar array interno.\n");
        free(as);
        return NULL;
    }
    as->tamanho = 0;
    as->capacidade = capacidade_inicial;
    return as;
}

void destruir_array_sequence(ArraySequence *as) {
    if (as) {
        free(as->dados);
        free(as);
    }
}

/* Dobra a capacidade quando necessário */
static int crescer(ArraySequence *as) {
    int nova_cap = as->capacidade * 2;
    int *novo = (int*) realloc(as->dados, nova_cap * sizeof(int));
    if (!novo) {
        fprintf(stderr, "Erro: falha ao expandir o array (capacidade atual: %d).\n", as->capacidade);
        return 0;
    }
    as->dados = novo;
    as->capacidade = nova_cap;
    printf("[INFO] Array redimensionado: capacidade agora é %d.\n", nova_cap);
    return 1;
}

int pushBack(ArraySequence *as, int value) {
    if (as->tamanho == as->capacidade) {
        if (!crescer(as)) return 0;
    }
    as->dados[as->tamanho++] = value;
    return 1;
}

int pushFront(ArraySequence *as, int value) {
    if (as->tamanho == as->capacidade) {
        if (!crescer(as)) return 0;
    }
    /* Desloca todos os elementos uma posição à direita */
    for (int i = as->tamanho; i > 0; i--) {
        as->dados[i] = as->dados[i - 1];
    }
    as->dados[0] = value;
    as->tamanho++;
    return 1;
}

int insert_as(ArraySequence *as, int pos, int value) {
    if (pos < 0 || pos > as->tamanho) {
        fprintf(stderr, "Erro: posição %d fora dos limites [0, %d].\n", pos, as->tamanho);
        return 0;
    }
    if (as->tamanho == as->capacidade) {
        if (!crescer(as)) return 0;
    }
    for (int i = as->tamanho; i > pos; i--) {
        as->dados[i] = as->dados[i - 1];
    }
    as->dados[pos] = value;
    as->tamanho++;
    return 1;
}

int remove_as(ArraySequence *as, int pos) {
    if (pos < 0 || pos >= as->tamanho) {
        fprintf(stderr, "Erro: posição %d fora dos limites [0, %d].\n", pos, as->tamanho - 1);
        return -1;
    }
    int removido = as->dados[pos];
    for (int i = pos; i < as->tamanho - 1; i++) {
        as->dados[i] = as->dados[i + 1];
    }
    as->tamanho--;
    return removido;
}

int find(ArraySequence *as, int value) {
    for (int i = 0; i < as->tamanho; i++) {
        if (as->dados[i] == value) return i;
    }
    return -1; /* Não encontrado */
}

int size(ArraySequence *as) {
    return as->tamanho;
}

void print_array_sequence(ArraySequence *as) {
    printf("ArraySequence [tamanho=%d, capacidade=%d]: [", as->tamanho, as->capacidade);
    for (int i = 0; i < as->tamanho; i++) {
        printf("%d", as->dados[i]);
        if (i < as->tamanho - 1) printf(", ");
    }
    printf("]\n");
}
