// FACTORIAL
#include <bits/stdc++.h>
using namespace std;

// Without tail call elimaination
int fact(int n)
{
    if (n == 0)
        return 1;
    return n * fact(n - 1);
}
// with tail call elimination
int factTail(int n, int k = 1)
{
    if (n == 0)
        return k;
    return factTail(n - 1, n * k);
}

int main()
{
    int n = 3;
    cout << factTail(n) << endl;
    return 0;
}