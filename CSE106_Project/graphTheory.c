#include <stdio.h>
#include <stdlib.h>
#include "graphTheory.h"

int **createGraph(int N, int E)
{
    if (N < 1 || N > 100 || E < 0 || E > N * (N - 1) / 2)
    {
        return NULL;
    }

    int **graph = malloc((E > 0 ? E : 1) * sizeof(int *));
    if (graph == NULL)
    {
        return NULL;
    }

    for (int i = 0; i < E; i++)
    {
        graph[i] = malloc(2 * sizeof(int));
        if (graph[i] == NULL)
        {
            for (int j = 0; j < i; j++)
            {
                free(graph[j]);
            }
            free(graph);
            return NULL;
        }
    }

    int count = 0;

    while (count < E)
    {
        int u = rand() % N;
        int v = rand() % N;

        if (u != v)
        {
            int duplicate = 0;

            for (int i = 0; i < count; i++)
            {
                if ((graph[i][0] == u && graph[i][1] == v) ||
                    (graph[i][0] == v && graph[i][1] == u))
                {
                    duplicate = 1;
                    break;
                }
            }

            if (duplicate == 0)
            {
                graph[count][0] = u;
                graph[count][1] = v;
                count++;
            }
        }
    }

    return graph;
}

int **createAdjacencyMatrix(int N, int E, int Directed)
{
    if (N < 1 || N > 100 || (Directed != 0 && Directed != 1))
    {
        return NULL;
    }

    int maxEdges;

    if (Directed == 0)
    {
        maxEdges = N * (N - 1) / 2;
    }
    else
    {
        maxEdges = N * (N - 1);
    }

    if (E < 0 || E > maxEdges)
    {
        return NULL;
    }

    int **matrix = malloc(N * sizeof(int *));
    if (matrix == NULL)
    {
        return NULL;
    }

    for (int i = 0; i < N; i++)
    {
        matrix[i] = malloc(N * sizeof(int));
        if (matrix[i] == NULL)
        {
            for (int j = 0; j < i; j++)
            {
                free(matrix[j]);
            }
            free(matrix);
            return NULL;
        }

        for (int j = 0; j < N; j++)
        {
            matrix[i][j] = 0;
        }
    }

    int count = 0;

    while (count < E)
    {
        int u = rand() % N;
        int v = rand() % N;

        if (u != v && matrix[u][v] == 0)
        {
            matrix[u][v] = 1;

            if (Directed == 0)
            {
                matrix[v][u] = 1;
            }

            count++;
        }
    }

    return matrix;
}

void printDegree(int N, int **adjMatrix, int Directed)
{
    if (N < 1 || N > 100 || adjMatrix == NULL ||
        (Directed != 0 && Directed != 1))
    {
        printf("Invalid input!\n");
        return;
    }

    for (int i = 0; i < N; i++)
    {
        int degree = 0;
        int inDegree = 0;
        int outDegree = 0;

        for (int j = 0; j < N; j++)
        {
            if (Directed == 0)
            {
                degree += adjMatrix[i][j];
            }
            else
            {
                outDegree += adjMatrix[i][j];
                inDegree += adjMatrix[j][i];
            }
        }

        if (Directed == 0)
        {
            printf("Node %d: degree = %d\n", i, degree);
        }
        else
        {
            printf("Node %d: in-degree = %d, out-degree = %d\n",
                   i, inDegree, outDegree);
        }
    }
}
