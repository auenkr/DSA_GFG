// Subarray with 0 sum
#include <bits/stdc++.h>
using namespace std;

bool isSumSubarray(int *a, int n, int sum);
int main()
{
    int n, sum;
    cin >> n>>sum;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    
    if (isSumSubarray(a, n, sum))
        cout << "YES";
    else
        cout << "NO";
    return 0;
}

bool isSumSubarray(int *a, int n, int sum)
{
    int presum = 0;
    unordered_set<int> s;
    for (int i = 0; i < n; i++)
    {
        presum += a[i];
        if (s.find(presum - sum) != s.end())
            return true;
        if(presum==sum)
            return true;
        s.insert(presum);
    }
    return false;
}