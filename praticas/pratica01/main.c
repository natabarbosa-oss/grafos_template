#include <stdio.h>

#include "grafo_matriz.h"
#include "grafo_lista.h"

int main()
{
    int numero_vertices = 8;

    /*
     * =====================================================
     * GRAFO REPRESENTADO POR MATRIZ DE ADJACÊNCIA
     * =====================================================
     */

    printf("========================================\n");
    printf("   GRAFO - MATRIZ DE ADJACENCIA\n");
    printf("========================================\n\n");

    GrafoMatriz *matriz = criar_grafo_matriz(numero_vertices);

    if (matriz == NULL)
    {
        printf("Erro ao criar o grafo.\n");
        return 1;
    }

    // Inserindo as arestas do grafo
    inserir_aresta_matriz(matriz, 0, 1);
    inserir_aresta_matriz(matriz, 0, 2);
    inserir_aresta_matriz(matriz, 0, 3);
    inserir_aresta_matriz(matriz, 1, 4);
    inserir_aresta_matriz(matriz, 1, 5);
    inserir_aresta_matriz(matriz, 2, 3);
    inserir_aresta_matriz(matriz, 2, 6);
    inserir_aresta_matriz(matriz, 3, 6);
    inserir_aresta_matriz(matriz, 4, 5);
    inserir_aresta_matriz(matriz, 7, 4);
    inserir_aresta_matriz(matriz, 7, 5);
    inserir_aresta_matriz(matriz, 7, 6);

    printf("Matriz de adjacencia:\n\n");
    exibir_matriz(matriz);

    printf("\n");

    // Testando adjacencia
    printf("0 e 1 sao adjacentes? %d\n",
           sao_adjacentes_matriz(matriz, 0, 1));

    printf("0 e 7 sao adjacentes? %d\n",
           sao_adjacentes_matriz(matriz, 0, 7));

    // Removendo uma aresta
    printf("\nRemovendo a aresta 0 - 1...\n");

    remover_aresta_matriz(matriz, 0, 1);

    printf("0 e 1 sao adjacentes agora? %d\n",
           sao_adjacentes_matriz(matriz, 0, 1));

    liberar_grafo_matriz(matriz);


    /*
     * =====================================================
     * GRAFO REPRESENTADO POR LISTA DE ADJACÊNCIA
     * =====================================================
     */

    printf("\n\n");
    printf("========================================\n");
    printf("   GRAFO - LISTA DE ADJACENCIA\n");
    printf("========================================\n\n");

    GrafoLista *lista = criar_grafo_lista(numero_vertices);

    if (lista == NULL)
    {
        printf("Erro ao criar o grafo.\n");
        return 1;
    }

    // Inserindo as mesmas arestas
    inserir_aresta_lista(lista, 0, 1);
    inserir_aresta_lista(lista, 0, 2);
    inserir_aresta_lista(lista, 0, 3);
    inserir_aresta_lista(lista, 1, 4);
    inserir_aresta_lista(lista, 1, 5);
    inserir_aresta_lista(lista, 2, 3);
    inserir_aresta_lista(lista, 2, 6);
    inserir_aresta_lista(lista, 3, 6);
    inserir_aresta_lista(lista, 4, 5);
    inserir_aresta_lista(lista, 7, 4);
    inserir_aresta_lista(lista, 7, 5);
    inserir_aresta_lista(lista, 7, 6);

    printf("Lista de adjacencia:\n\n");
    exibir_lista(lista);

    printf("\n");

    // Testando adjacencia
    printf("0 e 1 sao adjacentes? %d\n",
           sao_adjacentes_lista(lista, 0, 1));

    printf("0 e 7 sao adjacentes? %d\n",
           sao_adjacentes_lista(lista, 0, 7));

    // Removendo uma aresta
    printf("\nRemovendo a aresta 0 - 1...\n");

    remover_aresta_lista(lista, 0, 1);

    printf("0 e 1 sao adjacentes agora? %d\n",
           sao_adjacentes_lista(lista, 0, 1));

    liberar_grafo_lista(lista);

    return 0;
}