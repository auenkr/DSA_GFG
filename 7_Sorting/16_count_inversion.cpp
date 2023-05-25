#include <iostream>
using namespace std;

int countInversionNaive(int *a, int n);
int countInversionEfficient(int *a, int l, int n);

int main()
{

    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << countInversionEfficient(a, 0, n - 1);
    return 0;
}

// Approach 2
int countAndMerge(int a[], int low, int mid, int high);

int countInversionEfficient(int *a, int l, int r)
{
    int count = 0;
    if (l < r)
    {
        int m = l + (r - l) / 2;
        count += countInversionEfficient(a, l, m);
        count += countInversionEfficient(a, m + 1, r);
        count += countAndMerge(a, l, m, r);
    }
    return count;
}

int countAndMerge(int a[], int l, int m, int r)
{
    int n1 = m - l + 1, n2 = r - m;
    int left[n1], right[n2];

    for (int i = 0; i < n1; i++)
        left[i] = a[l + i];

    for (int i = 0; i < n2; i++)
        right[i] = a[m + 1 + i];

    int count = 0, i = 0, j = 0, k = l;
    while (i < n1 && j < n2)
    {
        if (left[i] <= right[j])
        {
            a[k] = left[i];
            i++;
        }
        else
        {
            a[k] = right[j];
            j++;
            count = count + n1 - i;
        }
        k++;
    }
    while (i < n1)
    {
        a[k] = left[i];
        i++;
        k++;
    }
    while (j < n2)
    {
        a[k] = right[j];
        j++;
        k++;
    }
    return count;
}

// Approach 1
int countInversionNaive(int *a, int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
                count++;
        }
    }
    return count;
}
