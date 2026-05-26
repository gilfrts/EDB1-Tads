#include <stdio.h>
#include <stdlib.h>
#include "conjunto.h"

Conjunto* criar_conjunto(int capacidade_inicial) {
    Conjunto *c = (Conjunto*) malloc(sizeof(Conjunto));
    if (!c) {
        fprintf(stderr, "Erro: falha ao alocar memória para Conjunto.\n");
        return NULL;
    }
    c->elementos = (int*) malloc(capacidade_inicial * sizeof(int));
    if (!c->elementos) {
        fprintf(stderr, "Erro: falha ao alocar array do Conjunto.\n");
        free(c);
        return NULL;
    }
    c->tamanho = 0;
    c->capacidade = capacidade_inicial;
    return c;
}

void destruir_conjunto(Conjunto *c) {
    if (c) {
        free(c->elementos);
        free(c);
    }
}

static int redimensionar_conjunto(Conjunto *c) {
    int nova_cap = c->capacidade * 2;
    int *novo = (int*) realloc(c->elementos, nova_cap * sizeof(int));
    if (!novo) {
        fprintf(stderr, "Erro: falha ao redimensionar o conjunto.\n");
        return 0;
    }
    c->elementos = novo;
    c->capacidade = nova_cap;
    return 1;
}

int contains(Conjunto *c, int elem) {
    for (int i = 0; i < c->tamanho; i++) {
        if (c->elementos[i] == elem) return 1;
    }
    return 0;
}

int add(Conjunto *c, int elem) {
    if (contains(c, elem)) {
        printf("Aviso: elemento %d já pertence ao conjunto (sem duplicatas).\n", elem);
        return 0;
    }
    if (c->tamanho == c->capacidade) {
        if (!redimensionar_conjunto(c)) return 0;
    }
    c->elementos[c->tamanho++] = elem;
    return 1;
}

int remover_conjunto(Conjunto *c, int elem) {
    for (int i = 0; i < c->tamanho; i++) {
        if (c->elementos[i] == elem) {
            /* Substitui pelo último elemento (array não ordenado) */
            c->elementos[i] = c->elementos[c->tamanho - 1];
            c->tamanho--;
            return 1;
        }
    }
    fprintf(stderr, "Aviso: elemento %d não encontrado no conjunto.\n", elem);
    return 0;
}

Conjunto* uniao(Conjunto *A, Conjunto *B) {
    Conjunto *resultado = criar_conjunto(A->tamanho + B->tamanho + 1);
    if (!resultado) return NULL;

    for (int i = 0; i < A->tamanho; i++) {
        add(resultado, A->elementos[i]);
    }
    for (int i = 0; i < B->tamanho; i++) {
        add(resultado, B->elementos[i]);
    }
    return resultado;
}

Conjunto* intersecao(Conjunto *A, Conjunto *B) {
    int menor = A->tamanho < B->tamanho ? A->tamanho : B->tamanho;
    Conjunto *resultado = criar_conjunto(menor + 1);
    if (!resultado) return NULL;

    for (int i = 0; i < A->tamanho; i++) {
        if (contains(B, A->elementos[i])) {
            add(resultado, A->elementos[i]);
        }
    }
    return resultado;
}

void print_conjunto(Conjunto *c) {
    printf("{");
    for (int i = 0; i < c->tamanho; i++) {
        printf("%d", c->elementos[i]);
        if (i < c->tamanho - 1) printf(", ");
    }
    printf("}\n");
}
