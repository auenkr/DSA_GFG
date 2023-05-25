// Subarray with 0 sum
#include <bits/stdc++.h>
using namespace std;

bool is0Subarray(int *a, int n);
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    if (is0Subarray(a, n))
        cout << "YES";
    else
        cout << "NO";
    return 0;
}

bool is0Subarray(int *a, int n)
{
    int presum = 0;
    unordered_set<int> s;
    for (int i = 0; i < n; i++)
    {
        presum += a[i];
        if (s.find(presum) != s.end())
            return true;
        if(presum==0)
            return true;
        s.insert(presum);
    }
    return false;
}