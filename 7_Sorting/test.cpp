#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        a[i] = i + 1;

    while (n != 1)
    {
        n = n / 2;
        int tempr[n];
        for (int i = 1, j = 0; j < n; j++)
        {
            tempr[j] = a[i];
            i = i + 2;
        }
        if (n == 1)
        {
            a[0] = tempr[0];
            break;
        }
        int templ[n / 2];
        for (int i = n - 2, j = n / 2 - 1; j >= 0; j--)
        {
            templ[j] = tempr[i];
            i = i - 2;
        }
        n = n / 2;
        for (int i = 0; i < n; i++)
        {
            a[i] = templ[i];
        }
    }
    cout << a[0];
    return 0;
}