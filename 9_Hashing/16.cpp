// Count Distict Elements in Given Array
#include <bits/stdc++.h>
using namespace std;

int countDistictNaive(int *a, int n);
int countDistictEff(int *a, int n);
int countDistictImproveEff(int *a, int n);

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin>>a[i];
        }
        int count = countDistictEff(a, n);
        
        cout<<count<<endl;
    }
    return 0;
}

// Improved Efficient Approach using hashing
int countDistictImproveEff(int *a, int n)
{
    unordered_set<int> s(a, a+n);       // Aka Constructors    
    return s.size();
}

// Efficient Approach using hashing
int countDistictEff(int *a, int n)
{
    unordered_set<int> s;
    for (int i = 0; i < n; i++)
        s.insert(*(a+i));         // insert func do not insert already present value
    
    return s.size();
}
// Naive Solution
int countDistictNaive(int *a, int n)
{
    int count=0;
    for (int i = 0; i < n; i++)
        {
            bool countpp = true;
            for (int j = i + 1; j < n; j++)
            {
                if (a[i] == a[j])
                {
                    countpp = false;
                    break;
                }
            }
            if (countpp)
                count++;
        }
    return count;
}

