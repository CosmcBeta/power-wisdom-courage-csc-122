#include "tri.hpp"

int TriangleNumberCalculator::value(int n)
{
    if (n == 0)
    {
        return 0;
    }
    else if (n == 1)
    {
        return 1;
    }
    else
    {
        return n + value(n - 1);
    }
}

int TriangleNumberCalculator::add(int n, int m)
{
    return value(n) + value(m);
}

int TriangleNumberCalculator::subtract(int n, int m)
{
    return value(n) - value(m);
}
