#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

void criaLista(Lista *l) {
    l->inicio = NULL;
    l->tamanho = 0;
}

int listaVazia(Lista *l) {
    return (l->tamanho == 0);
}

int tamanhoLista(Lista *l) {
    return l->tamanho;
}

static No* obterNo(Lista *l, int pos) {
    if (pos < 1 || pos > l->tamanho) {
        return NULL;
    }
    No *atual = l->inicio;
    int i;
    for (i = 1; i < pos; i++) {
        atual = atual->prox;
    }
    return atual;
}

int obterElemento(Lista *l, int pos, int *saida) {
    No *n = obterNo(l, pos);
    if (n == NULL) {
        return 0;
    }
    *saida = n->valor;
    return 1;
}

int modificarElemento(Lista *l, int pos, int novoValor) {
    No *n = obterNo(l, pos);
    if (n == NULL) {
        return 0;
    }
    n->valor = novoValor;
    return 1;
}

int inserirElemento(Lista *l, int pos, int valor) {
    if (pos < 1 || pos > l->tamanho + 1) {
        return 0;
    }

    No *novo = (No*) malloc(sizeof(No));
    if (novo == NULL) {
        return 0;
    }
    novo->valor = valor;
    novo->prox = NULL;

    if (pos == 1) {
        novo->prox = l->inicio;
        l->inicio = novo;
    } else {
        No *anterior = obterNo(l, pos - 1);
        novo->prox = anterior->prox;
        anterior->prox = novo;
    }

    l->tamanho++;
    return 1;
}

int retirarElemento(Lista *l, int pos, int *removido) {
    if (pos < 1 || pos > l->tamanho) {
        return 0;
    }

    No *remover = NULL;

    if (pos == 1) {
        remover = l->inicio;
        l->inicio = remover->prox;
    } else {
        No *anterior = obterNo(l, pos - 1);
        remover = anterior->prox;
        anterior->prox = remover->prox;
    }

    if (removido != NULL) {
        *removido = remover->valor;
    }

    free(remover);
    l->tamanho--;

    return 1;
}

void imprimirLista(Lista *l) {
    No *atual = l->inicio;
    printf("[");
    while (atual != NULL) {
        printf("%d", atual->valor);
        if (atual->prox != NULL) {
            printf(" -> ");
        }
        atual = atual->prox;
    }
    printf("]\n");
}
