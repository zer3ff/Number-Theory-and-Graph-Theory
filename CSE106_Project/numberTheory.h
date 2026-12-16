#ifndef NUMBERTHEORY_H
#define NUMBERTHEORY_H

#include <stdbool.h>

// Returns the greatest common divisor of a and b.
// Parameters: a, b (0 to 10^18). Returns 0 when both are 0.
long long GCD(long long a, long long b);

// Returns true if n is prime; otherwise returns false.
// Parameter: n (0 to 10^12).
bool isPrime(long long n);

// Returns the number of permutations of r items from n.
// Limits: 0 <= r <= n <= 20. Returns 0 if r > n, -1 for invalid negative input or n > 20.
long long nPr(int n, int r);

// Returns the number of combinations of r items from n.
// Limits: 0 <= r <= n <= 60. Returns 0 if r > n, -1 for invalid negative input or n > 60.
long long nCr(int n, int r);

#endif
