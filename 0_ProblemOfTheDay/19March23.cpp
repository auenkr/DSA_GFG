// Given an array A[] of length N. For each index i (1<=i<=N),
// find the diffference between the number of distinct element in it's left and right side in the array
// Not solved
#include <bits/stdc++.h>
using namespace std;

int solve(int *a, int n)
{
    int op[n];
    for (int i = 0; i < n; i++)
    {
        unordered_set<int> left(a, a + i);
        unordered_set<int> right(a + i + 1, a + n);
        op[i] = left.size() - right.size();
    }

    for (int i = 0; i < n; i++)
    {
        cout << op[i] << " ";
    }
    cout << endl;
    return 0;
}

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
            cin >> a[n];

        int op[n];
        for (int i = 0; i < n; i++)
        {
            unordered_set<int> left(a, a + i);
            unordered_set<int> right(a + i + 1, a + n);
            cout << i << endl;
            cout << "left : ";
            for (auto i = left.begin(); i != left.end(); i++)
            {
                cout << *i << " ";
            }
            cout << endl
                 << "right : ";
            for (auto i = right.begin(); i != right.end(); i++)
            {
                cout << *i << " ";
            }
            cout << endl;
            // op[i] = left.size() - right.size();
        }

        // for (int i = 0; i < n; i++)
        // {
        //     cout << op[i] << " ";
        // }
        // cout << endl;
    }
    return 0;
}