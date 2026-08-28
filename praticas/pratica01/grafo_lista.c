#include <stdio.h>
#include <stdlib.h>
#include "grafo_lista.h"

GrafoLista *criar_grafo_lista(int n)
{
    GrafoLista *grafo = malloc(sizeof(GrafoLista));

    if (grafo == NULL)
    {
        return NULL;
    }

    grafo->n = n;

    grafo->adj = malloc(n * sizeof(No *));

    if (grafo->adj == NULL)
    {
        free(grafo);
        return NULL;
    }

    for (int i = 0; i < n; i++)
    {
        grafo->adj[i] = NULL;
    }

    return grafo;
}

void inserir_aresta_lista(GrafoLista *grafo, int u, int v)
{
    if (grafo == NULL)
    {
        return;
    }

    if (u < 0 || u >= grafo->n || v < 0 || v >= grafo->n)
    {
        return;
    }

    No *novo = malloc(sizeof(No));

    if (novo == NULL)
    {
        return;
    }

    novo->destino = v;
    novo->prox = grafo->adj[u];
    grafo->adj[u] = novo;

    novo = malloc(sizeof(No));

    if (novo == NULL)
    {
        return;
    }

    novo->destino = u;
    novo->prox = grafo->adj[v];
    grafo->adj[v] = novo;
}

void remover_aresta_lista(GrafoLista *grafo, int u, int v)
{
    if (grafo == NULL)
    {
        return;
    }

    if (u < 0 || u >= grafo->n || v < 0 || v >= grafo->n)
    {
        return;
    }

    No *atual = grafo->adj[u];
    No *anterior = NULL;

    while (atual != NULL)
    {
        if (atual->destino == v)
        {
            if (anterior == NULL)
            {
                grafo->adj[u] = atual->prox;
            }
            else
            {
                anterior->prox = atual->prox;
            }

            free(atual);
            break;
        }

        anterior = atual;
        atual = atual->prox;
    }

    atual = grafo->adj[v];
    anterior = NULL;

    while (atual != NULL)
    {
        if (atual->destino == u)
        {
            if (anterior == NULL)
            {
                grafo->adj[v] = atual->prox;
            }
            else
            {
                anterior->prox = atual->prox;
            }

            free(atual);
            break;
        }

        anterior = atual;
        atual = atual->prox;
    }
}

int sao_adjacentes_lista(GrafoLista *grafo, int u, int v)
{
    if (grafo == NULL)
    {
        return 0;
    }

    if (u < 0 || u >= grafo->n || v < 0 || v >= grafo->n)
    {
        return 0;
    }

    No *atual = grafo->adj[u];

    while (atual != NULL)
    {
        if (atual->destino == v)
        {
            return 1;
        }

        atual = atual->prox;
    }

    return 0;
}
    void exibir_lista(GrafoLista *grafo)
{
    if (grafo == NULL)
    {
        return;
    }

    for (int i = 0; i < grafo->n; i++)
    {
        printf("%d:", i);

        No *atual = grafo->adj[i];

        while (atual != NULL)
        {
            printf(" -> %d", atual->destino);
            atual = atual->prox;
        }

        printf("\n");
    }
}
void liberar_grafo_lista(GrafoLista *grafo)
{
    if (grafo == NULL)
    {
        return;
    }

    for (int i = 0; i < grafo->n; i++)
    {
        No *atual = grafo->adj[i];

        while (atual != NULL)
        {
            No *temp = atual;
            atual = atual->prox;
            free(temp);
        }
    }

    free(grafo->adj);
    free(grafo);
}