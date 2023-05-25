#include <iostream>
#include <algorithm>
using namespace std;

void print(int *arr[], int m, int n)
{
    for (int i = 0; i < m; i++)
    {
        for (int R = 0; R < n; R++)
        {
            cout << arr[i][R] << " ";
        }
        cout << endl;
    }
}
// More Efficient O(n2) time & O(1) space
void rotateMatrixEff(int *arr[], int m, int n)
{
    // Transpose of matrix
    for (int i = 0; i < m; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            swap(arr[i][j], arr[j][i]);
        }
    }
    // Reverse The Column
    for (int j = 0; j < n; j++)
    {
        for (int i = 0; i < m / 2; i++)
        {
            swap(arr[i][j], arr[n - 1 - i][j]);
        }
    }
}
// Naive Solution
// O(n2) time & O(n2) space
// Last column become first row
// Second last column becomes second row
void rotateMatrix(int *arr[], int m, int n)
{
    int temp[m][n];
    for (int C = n - 1, i = 0; C >= 0; C--, i++)
    {
        for (int R = 0, j = 0; R < m; R++, j++)
        {
            temp[i][j] = arr[R][C];
        }
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            arr[i][j] = temp[i][j];
        }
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
        for (int R = 0; R < n; R++)
        {
            cin >> arr[i][R];
        }
    }
    rotateMatrixEff(arr, m, n);
    print(arr, m, n);
    cout << endl;

    return 0;
}