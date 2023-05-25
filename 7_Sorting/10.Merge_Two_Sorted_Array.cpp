#include <iostream>
#include <algorithm>
using namespace std;

void mergeTwoSortedArray(int a[], int n, int b[], int m);
void merge(int a[], int n, int b[], int m);
void mergeEfficient1(int a[], int n, int b[], int m);
void mergeEfficient2(int a[], int n, int b[], int m);
int main()
{
    int n, m;
    cin >> n >> m;
    int a[n], b[m];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < m; i++)
        cin >> b[i];
    mergeEfficient2(a, n, b, m);
    return 0;
}
void mergeEfficient2(int a[], int n, int b[], int m)
{
    int i = 0, j = 0;
    while (i < n && j < m)
    {
        if (a[i] <= b[j])
        {
            cout << a[i];
            i++;
        }
        else
        {
            cout << b[j];
            j++;
        }
        cout << " ";
    }
    while (i < n)
    {
        cout << a[i] << " ";
        i++;
    }
    while (j < m)
    {
        cout << b[j] << " ";
        j++;
    }
}
void mergeEfficient1(int a[], int n, int b[], int m)
{
    for (int ap = 0, bp = 0, i = 0; i < n + m; i++)
    {
        if (ap == n - 1 && bp == m)
        {
            cout << a[ap];
            ap++;
        }
        else if (bp == m - 1 && ap == n)
        {
            cout << b[bp];
            bp++;
        }
        else if (ap < n && a[ap] <= b[bp])
        {
            cout << a[ap];
            ap++;
        }
        else if (bp < m)
        {
            cout << b[bp];
            bp++;
        }
        cout << " ";
    }
}
void merge(int a[], int n, int b[], int m)
{
    int temp[n + m];
    // Copy all element in temp
    for (int i = 0; i < n; i++)
        temp[i] = a[i];
    for (int i = 0; i < m; i++)
        temp[n + i] = b[i];
    // Sort temp
    sort(temp, temp + m + n);
    // print temp
    for (int i = 0; i < m + n; i++)
        cout << temp[i] << " ";
}
void mergeTwoSortedArray(int a[], int n, int b[], int m)
{
    int temp[n + m];
    for (int i = 0; i < n; i++)
        temp[i] = INT_MIN;
    for (int i = 0; i < n; i++)
        temp[i] = a[i];

    for (int i = 0; i < m + n; i++) // Insertion Sort Algo
    {
        int key = b[i];
        int j = i - 1;
        while (j >= 0 && temp[j] > key)
        {
            temp[j + 1] = temp[j];
            j--;
        }
        temp[j + 1] = key;
    }
    for (int i = 0; i < m + n; i++)
        cout << temp[i] << " ";
}