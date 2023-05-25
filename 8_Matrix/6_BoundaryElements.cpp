#include <iostream>
using namespace std;

int main()
{
    int m = 4, n = 4;
    int arr[m][n] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};

    int i = 0, j = 0;
    while (j < n)
    {
        cout << arr[i][j] << " ";
        j++;
    }
    i = 1, j = m - 1;
    while (i < m)
    {
        cout << arr[i][j] << " ";
        i++;
    }
    i = m - 1, j = n - 2;
    while (j >= 0)
    {
        cout << arr[i][j] << " ";
        j--;
    }
    i = m - 2, j = 0;
    while (i > 0)
    {
        cout << arr[i][j] << " ";
        i--;
    }

    return 0;
}