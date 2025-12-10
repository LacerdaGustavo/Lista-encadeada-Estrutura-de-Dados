#ifndef LISTA_H
#define LISTA_H

typedef struct No {
    int valor;
    struct No *prox;
} No;

typedef struct {
    No *inicio;
    int tamanho;
} Lista;

// 1. Criação da lista vazia
void criaLista(Lista *l);

// 2. Verificar se a lista está vazia
int listaVazia(Lista *l);

// 3. Obter o tamanho da lista
int tamanhoLista(Lista *l);

// 4. Obter o valor de uma posição (1..n)
int obterElemento(Lista *l, int pos, int *saida);

// 4b. Modificar o valor de uma posição (1..n)
int modificarElemento(Lista *l, int pos, int novoValor);

// 5. Inserir elemento em posição (1..n+1)
int inserirElemento(Lista *l, int pos, int valor);

// 6. Retirar elemento de uma posição (1..n)
int retirarElemento(Lista *l, int pos, int *removido);

// 7. Imprimir todos os elementos
void imprimirLista(Lista *l);

#endif
