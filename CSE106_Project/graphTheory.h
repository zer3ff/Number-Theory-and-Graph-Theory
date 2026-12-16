#ifndef GRAPHTHEORY_H
#define GRAPHTHEORY_H

// Creates a random undirected graph as an E x 2 edge list.
// Parameters: N = number of nodes (1 to 100),
// E = number of edges (0 to N*(N-1)/2).
// Returns: E x 2 dynamically allocated array, or NULL
// if input is invalid or memory allocation fails.
int **createGraph(int N, int E);

// Creates a random adjacency matrix of size N x N.
// Parameters: N = number of nodes (1 to 100),
// E = number of edges,
// Directed = 0 for undirected, 1 for directed.
// Returns: N x N dynamically allocated matrix, or NULL
// if input is invalid or memory allocation fails.
int **createAdjacencyMatrix(int N, int E, int Directed);

// Prints the degree of each node.
// Parameters: N = number of nodes (1 to 100),
// adjMatrix = N x N adjacency matrix,
// Directed = 0 for undirected, 1 for directed.
// Returns: Nothing (void). Prints an error for invalid input.
void printDegree(int N, int **adjMatrix, int Directed);

#endif
