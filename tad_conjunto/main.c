#include <stdio.h>
#include "conjunto.h"

int main() {
    printf("=== TAD CONJUNTO ===\n\n");

    Conjunto *A = criar_conjunto(4);
    Conjunto *B = criar_conjunto(4);

    printf("Montando A = {1, 2, 3, 5}:\n");
    add(A, 1); add(A, 2); add(A, 3); add(A, 5);
    printf("A = "); print_conjunto(A);

    printf("\nMontando B = {3, 4, 5, 6}:\n");
    add(B, 3); add(B, 4); add(B, 5); add(B, 6);
    printf("B = "); print_conjunto(B);

    printf("\nTestando contains:\n");
    printf("A contains(3)? %s\n", contains(A, 3) ? "Sim" : "Não");
    printf("A contains(9)? %s\n", contains(A, 9) ? "Sim" : "Não");

    printf("\nTestando add de duplicata:\n");
    add(A, 2);

    printf("\nRemovendo elemento 2 de A:\n");
    remover_conjunto(A, 2);
    printf("A após remoção = "); print_conjunto(A);

    printf("\nTestando remoção de elemento inexistente:\n");
    remover_conjunto(A, 99);

    /* Restaura A para o teste de operações */
    add(A, 2);

    printf("\nA = "); print_conjunto(A);
    printf("B = "); print_conjunto(B);

    Conjunto *U = uniao(A, B);
    printf("\nA ∪ B = "); print_conjunto(U);

    Conjunto *I = intersecao(A, B);
    printf("A ∩ B = "); print_conjunto(I);

    destruir_conjunto(A);
    destruir_conjunto(B);
    destruir_conjunto(U);
    destruir_conjunto(I);
    return 0;
}
