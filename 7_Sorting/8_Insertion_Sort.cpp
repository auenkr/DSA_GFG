#include <iostream>
using namespace std;

void InsertionSort(int a[], int n);
void InsertionSortMain(int a[], int n);
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    InsertionSortMain(a, n);
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}
void InsertionSortMain(int a[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) //      [sorted | key | unsorted ]
        {
            a[j + 1] = a[j]; // Shift array to next place
            j--;
        }
        a[j + 1] = key;
    }
}
void InsertionSort(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j > 0; j--)
        {
            if (a[j] < a[j - 1])
            {
                swap(a[j - 1], a[j]);
            }
        }
    }
}