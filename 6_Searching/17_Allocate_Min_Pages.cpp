#include <iostream>
using namespace std;

int allocateMinPagesBinary(int a[], int n, int k);
int main()
{
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << allocateMinPagesBinary(a, n, k);
    return 0;
}

int isFeasible(int a[], int n, int res, int k);
int allocateMinPagesBinary(int a[], int n, int k)
{
    int Min = 0, Max = 0;
    for (int i = 0; i < n; i++)
    {
        Max += a[i];
        Min = max(Min, a[i]);
    }
    int res = 0, low = Min, high = Max;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (isFeasible(a, n, k, mid))
        {
            res = mid;
            high = mid - 1;
        }
        else
            low = mid + 1;
    }
    return res;
}

int isFeasible(int a[], int n, int k, int mid)
{
    int counter = 1, s = 0;
    for (int i = 0; i < n; i++)
    {
        if (s + a[i] > mid)
        {
            counter++;
            s = a[i];
        }
        else
            s += a[i];
    }
    return (counter <= k);
}