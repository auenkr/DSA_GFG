// Subarray with 0 sum
#include <bits/stdc++.h>
using namespace std;

void longestSumSubarray(int *a, int n, int sum);
int main()
{
    int n, sum;
    cin >> n>>sum;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    
    longestSumSubarray(a, n, sum);
}

void longestSumSubarray(int *a, int n, int sum)
{
    int presum[n];
    unordered_set<int> s;
    int result=0;
    presum[0]=a[0];
    for (int i = 1; i < n; i++)
        presum[i] = a[i]+a[i-1];
    
    
}