// Sum of natural numbers
#include <bits/stdc++.h>
using namespace std;

int sumNatural(int n)
{
    if (n == 1)
        return 1;
    return n + sumNatural(n - 1);
}
int main()
{
    int n = 5; // op: 15
    cout << sumNatural(n) << endl;
    return 0;
}