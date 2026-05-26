#include <stdio.h>
#include "array_sequence.h"

int main() {
    printf("=== ARRAY SEQUENCE ===\n\n");

    /* Capacidade inicial pequena para demonstrar o redimensionamento */
    ArraySequence *as = criar_array_sequence(2);

    printf("Inserindo valores no final: 10, 20, 30, 40\n");
    pushBack(as, 10);
    pushBack(as, 20);
    pushBack(as, 30);
    pushBack(as, 40);
    printf("Após pushBack: ");
    print_array_sequence(as);

    printf("\nInserindo 5 no início (pushFront):\n");
    pushFront(as, 5);
    printf("Após pushFront(5): ");
    print_array_sequence(as);

    printf("\nInserindo 25 na posição 3 (meio):\n");
    insert_as(as, 3, 25);
    printf("Após insert(3, 25): ");
    print_array_sequence(as);

    printf("\nTamanho atual: %d\n", size(as));

    printf("\nBuscando valor 25: posição %d\n", find(as, 25));
    printf("Buscando valor 99: posição %d (não encontrado = -1)\n", find(as, 99));

    printf("\nRemovendo elemento da posição 2:\n");
    int removido = remove_as(as, 2);
    printf("Removido: %d\n", removido);
    printf("Após remoção: ");
    print_array_sequence(as);

    printf("\nTestando limites inválidos:\n");
    insert_as(as, -1, 0);
    remove_as(as, 100);

    printf("\nEstrutura final: ");
    print_array_sequence(as);

    destruir_array_sequence(as);
    return 0;
}
