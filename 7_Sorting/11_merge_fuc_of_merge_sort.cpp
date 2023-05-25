#include <iostream>
using namespace std;
void mergeFuc1(int a[], int low, int mid, int high);
void mergeFuc2(int a[], int low, int mid, int high);
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    int low, mid, high;
    cin >> low >> mid >> high;

    mergeFuc2(a, low, mid, high);

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}
void mergeFuc2(int a[], int low, int mid, int high)
{
    int i = low, j = mid + 1;
    int temp[high + 1], k = 0;
    while (i <= mid && j <= high)
    {
        if (a[i] <= a[j])
        {
            temp[k] = a[i];
            i++;
            k++;
        }
        else
        {
            temp[k] = a[j];
            j++;
            k++;
        }
    }
    while (i <= mid)
    {
        temp[k] = a[i];
        i++;
        k++;
    }
    while (j <= high)
    {
        temp[k] = a[j];
        j++;
        k++;
    }
    for (int i = 0; i < k; i++)
        a[i] = temp[i];
}
void mergeFuc1(int a[], int low, int mid, int high)
{
    int i = low, j = mid + 1;
    while (i <= mid && j <= high)
    {
        if (a[i] <= a[j])
        {
            cout << a[i];
            i++;
        }
        else
        {
            cout << a[j];
            j++;
        }
        cout << " ";
    }
    while (i <= mid)
    {
        cout << a[i] << " ";
        i++;
    }
    while (j <= high)
    {
        cout << a[j] << " ";
        j++;
    }
}