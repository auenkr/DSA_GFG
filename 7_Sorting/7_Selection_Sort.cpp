#include <iostream>
using namespace std;

void SelectionSort(int a[], int n);
void SelectionSortNaive(int a[], int n);
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    SelectionSort(a, n);
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}
void SelectionSort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (a[min] > a[j])
                min = j;
        swap(a[min], a[i]);
    }
}
void SelectionSortNaive(int a[], int n)
{
    int temp[n];
    for (int i = 0; i < n; i++)
    {
        int min = 0;
        for (int j = 0; j < n; j++)
            if (a[min] > a[j])
                min = j;
        temp[i] = a[min];
        a[min] = INT_MAX;
    }
    for (int i = 0; i < n; i++)
    {
        a[i] = temp[i];
    }
}