#include <iostream>
#include <algorithm>
using namespace std;

void spiralTraversal(int *arr[], int m, int n)
{
    int t = 0, r = n - 1, b = m - 1, l = 0;
    while (t < b)
    {
        for (int i = l; i <= r; i++)
        {
            cout << arr[t][i] << " ";
        }
        t++;
        for (int j = t; j <= b; j--)
        {
            cout << arr[j][r] << " ";
        }
        r--;
        for (int i = r; i >= l; i--)
        {
            cout << arr[b][i] << " ";
        }
        b--;
        for (int j = b; j >= t; j--)
        {
            cout << arr[j][l] << " ";
        }
        l++;
    }
}

int main()
{
    int m, n;
    cin >> m >> n;
    int *arr[m];
    for (int i = 0; i < m; i++)
    {
        arr[i] = new int[n];
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }
    spiralTraversal(arr, m, n);
    cout << endl;

    return 0;
}