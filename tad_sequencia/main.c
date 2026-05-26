#include <stdio.h>
#include "sequencia.h"

int main() {
    printf("=== TAD SEQUÊNCIA ===\n\n");

    Sequencia *seq = criar_sequencia(4);

    printf("Inserindo 10 elementos (0 a 9):\n");
    for (int i = 0; i < 10; i++) {
        insert(seq, i, i * 10);
    }
    printf("Após inserções: ");
    print_sequencia(seq);

    printf("\nAcessando elemento na posição 3: %d\n", get(seq, 3));

    printf("\nRemovendo elementos do meio (posição 4 e posição 5):\n");
    printf("Removido da posição 4: %d\n", remover(seq, 4));
    printf("Removido da posição 4 (novo): %d\n", remover(seq, 4));

    printf("\nApós remoções: ");
    print_sequencia(seq);

    printf("\nTestando inserção no meio (posição 2, valor 99):\n");
    insert(seq, 2, 99);
    printf("Após inserção: ");
    print_sequencia(seq);

    printf("\nTestando posição inválida:\n");
    get(seq, 100);
    remover(seq, -1);

    destruir_sequencia(seq);
    return 0;
}
