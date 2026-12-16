#define __USE_MINGW_ANSI_STDIO 1
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "numberTheory.h"
#include "graphTheory.h"

void printMatrix(int N, int **matrix)
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

void freeMatrix(int N, int **matrix)
{
    if (matrix == NULL)
    {
        return;
    }

    for (int i = 0; i < N; i++)
    {
        free(matrix[i]);
    }
    free(matrix);
}

void printHeader(void)
{
    printf("Student ID: 2026-2-60-400\n");
}

void testUndirectedGraph(int N, int E)
{
    int **matrix = createAdjacencyMatrix(N, E, 0);

    if (matrix == NULL)
    {
        printf("Could not create undirected graph.\n");
        return;
    }

    printf("Adjacency matrix:\n");
    printMatrix(N, matrix);

    printf("Degrees:\n");
    printDegree(N, matrix, 0);

    int degreeSum = 0;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            degreeSum += matrix[i][j];
        }
    }

    printf("Handshaking check: sum of degrees = %d; 2E = %d\n",
           degreeSum, 2 * E);

    freeMatrix(N, matrix);
}

void testDirectedGraph(int N, int E)
{
    int **matrix = createAdjacencyMatrix(N, E, 1);

    if (matrix == NULL)
    {
        printf("Could not create directed graph.\n");
        return;
    }

    printf("Adjacency matrix:\n");
    printMatrix(N, matrix);

    printf("Degrees:\n");
    printDegree(N, matrix, 1);

    int inSum = 0;
    int outSum = 0;

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            outSum += matrix[i][j];
            inSum += matrix[j][i];
        }
    }

    printf("Directed check: sum of in-degrees = %d; sum of out-degrees = %d; E = %d\n",
           inSum, outSum, E);

    freeMatrix(N, matrix);
}

int main(void)
{
    srand((unsigned int)time(NULL));

    printf("Name: Nazimul Karim\n");
    printf("Student ID: 2026-2-60-400\n");
    printf("Section: 12\n");

    printf("\n========== NUMBER THEORY ==========\n");

    printf("\n1. GCD\n");
    printHeader();
    printf("GCD(12, 8) = %lld (Expected: 4)\n", GCD(12, 8));
    printf("GCD(10, 0) = %lld (Expected: 10)\n", GCD(10, 0));
    printf("GCD(0, 0) = %lld (Expected: 0)\n", GCD(0, 0));
    printf("GCD(999999999999999999, 999999999999999998) = %lld (Expected: 1)\n",
           GCD(999999999999999999LL, 999999999999999998LL));

    printf("\n2. isPrime\n");
    printHeader();
    printf("isPrime(1) = %d (Expected: 0)\n", isPrime(1));
    printf("isPrime(7) = %d (Expected: 1)\n", isPrime(7));
    printf("isPrime(10) = %d (Expected: 0)\n", isPrime(10));
    printf("isPrime(999999999989) = %d (Expected: 1)\n", isPrime(999999999989LL));

    printf("\n3. nPr\n");
    printHeader();
    printf("nPr(5, 0) = %lld (Expected: 1)\n", nPr(5, 0));
    printf("nPr(5, 2) = %lld (Expected: 20)\n", nPr(5, 2));
    printf("nPr(20, 20) = %lld (Expected: 2432902008176640000)\n", nPr(20, 20));
    printf("nPr(5, -1) = %lld (Expected: -1)\n", nPr(5, -1));

    printf("\n4. nCr\n");
    printHeader();
    printf("nCr(5, 0) = %lld (Expected: 1)\n", nCr(5, 0));
    printf("nCr(5, 2) = %lld (Expected: 10)\n", nCr(5, 2));
    printf("nCr(5, 5) = %lld (Expected: 1)\n", nCr(5, 5));
    printf("nCr(60, 30) = %lld (Expected: 118264581564861424)\n", nCr(60, 30));
    printf("nCr(5, -1) = %lld (Expected: -1)\n", nCr(5, -1));

    printf("\n========== GRAPH THEORY ==========\n");

    int N = 5;
    int E = 4;

    printf("\n5. CREATE GRAPH (N = 5, E = 4)\n");
    printHeader();
    int **graph = createGraph(N, E);

    if (graph == NULL)
    {
        printf("Invalid input or memory allocation failed.\n");
    }
    else
    {
        for (int i = 0; i < E; i++)
        {
            printf("%d -- %d\n", graph[i][0], graph[i][1]);
            free(graph[i]);
        }
        free(graph);
    }

    printf("\n6. UNDIRECTED GRAPH - RUN 1 (N = 5, E = 6)\n");
    printHeader();
    testUndirectedGraph(5, 6);

    printf("\n7. UNDIRECTED GRAPH - RUN 2 (N = 5, E = 6)\n");
    printHeader();
    testUndirectedGraph(5, 6);

    printf("\n8. DIRECTED GRAPH - RUN 1 (N = 5, E = 6)\n");
    printHeader();
    testDirectedGraph(5, 6);

    printf("\n9. DIRECTED GRAPH - RUN 2 (N = 5, E = 6)\n");
    printHeader();
    testDirectedGraph(5, 6);

    printf("\n10. INVALID GRAPH INPUT\n");
    printHeader();
    int **invalidMatrix = createAdjacencyMatrix(5, 20, 0);

    if (invalidMatrix == NULL)
    {
        printf("Invalid input handled successfully. (Expected: NULL)\n");
    }
    else
    {
        printf("Unexpected result.\n");
        freeMatrix(5, invalidMatrix);
    }

    return 0;
}
