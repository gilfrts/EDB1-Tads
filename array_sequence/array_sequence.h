#ifndef ARRAY_SEQUENCE_H
#define ARRAY_SEQUENCE_H

typedef struct {
    int *dados;
    int tamanho;
    int capacidade;
} ArraySequence;

ArraySequence* criar_array_sequence(int capacidade_inicial);
void destruir_array_sequence(ArraySequence *as);
int pushBack(ArraySequence *as, int value);
int pushFront(ArraySequence *as, int value);
int insert_as(ArraySequence *as, int pos, int value);
int remove_as(ArraySequence *as, int pos);
int find(ArraySequence *as, int value);
int size(ArraySequence *as);
void print_array_sequence(ArraySequence *as);

#endif
