#include <stdio.h>
#include "lista.h"

int main() {
    Lista l;
    criaLista(&l);

    printf("Lista criada. Esta vazia? %s\n", listaVazia(&l) ? "sim" : "nao");

    inserirElemento(&l, 1, 10);
    inserirElemento(&l, 2, 20);
    inserirElemento(&l, 3, 30);
    inserirElemento(&l, 2, 15);

    printf("Depois das insercoes:\n");
    imprimirLista(&l);
    printf("Tamanho: %d\n", tamanhoLista(&l));

    int valor;
    if (obterElemento(&l, 1, &valor))
        printf("Elemento da posicao 1: %d\n", valor);
    if (obterElemento(&l, 3, &valor))
        printf("Elemento da posicao 3: %d\n", valor);

    printf("Modificando elemento da posicao 2 para 99...\n");
    if (modificarElemento(&l, 2, 99)) {
        imprimirLista(&l);
    }

    int removido;
    printf("Removendo elemento da posicao 3...\n");
    if (retirarElemento(&l, 3, &removido)) {
        printf("Valor removido: %d\n", removido);
    }
    imprimirLista(&l);
    printf("Tamanho: %d\n", tamanhoLista(&l));

    printf("Tentando obter elemento da posicao 100 (invalida)...\n");
    if (!obterElemento(&l, 100, &valor)) {
        printf("Erro: posicao invalida.\n");
    }

    return 0;
}
