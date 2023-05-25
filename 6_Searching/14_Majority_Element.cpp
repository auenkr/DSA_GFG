#include <iostream>
using namespace std;
int getMajorityNaive(int a[], int n);
int getMajority(int a[], int n);
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << getMajorityNaive(a, n);
    cout << getMajority(a, n);
    return 0;
}

int getMajorityNaive(int a[], int n) // O(n^2)
{
    for (int i = 0; i < n; i++)
    {
        int count = 1;
        for (int j = i; j < n; j++)
            if (a[i] == a[j])
                count++;
        if (count > n / 2)
            return i;
    }
    return -1;
}

int getMajority(int a[], int n) // O(n)
{
    int count = 1, res = 0;
    for (int i = 1; i < n; i++)
    {
        if (a[res] == a[i])
            count++;
        else
            count--;

        if (count == 0)
        {
            count = 1;
            res = i;
        }
    }
    count = 0;
    for (int i = 0; i < n; i++)
        if (a[res] == a[i])
            count++;
    if (count > n / 2)
        return res;
    return -1;
}