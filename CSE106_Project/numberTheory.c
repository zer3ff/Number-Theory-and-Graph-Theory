#include "numberTheory.h"

long long GCD(long long a, long long b)
{
    while (b != 0)
    {
        long long temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

bool isPrime(long long n)
{
    if (n < 2)
    {
        return false;
    }

    for (long long i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }

    return true;
}

long long nPr(int n, int r)
{
    if (n < 0 || r < 0 || n > 20)
    {
        return -1;
    }

    if (r > n)
    {
        return 0;
    }

    long long result = 1;

    for (int i = 0; i < r; i++)
    {
        result = result * (n - i);
    }

    return result;
}

long long nCr(int n, int r)
{
    if (n < 0 || r < 0 || n > 60)
    {
        return -1;
    }

    if (r > n)
    {
        return 0;
    }

    if (r > n - r)
    {
        r = n - r;
    }

    long long result = 1;

    for (int i = 1; i <= r; i++)
    {
        result = result * (n - i + 1) / i;
    }

    return result;
}
