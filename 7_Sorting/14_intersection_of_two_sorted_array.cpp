#include <iostream>
using namespace std;

void intersectionTwoArray(int *a, int n, int *b, int m);
int main()
{

    int n, m;
    cin >> n >> m;
    int a[n], b[m];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < m; i++)
        cin >> b[i];

    intersectionTwoArray(a, n, b, m);
    return 0;
}
void intersectionTwoArray(int *a, int n, int *b, int m)
{
    int i = 0, j = 0, pre = a[i];
    while (i < n && j < m)
    {
        if (pre == a[i] && i != 0)
        {
            i++;
            continue;
        }
        else if (a[i] == b[j])
        {
            pre = a[i];
            cout << a[i] << " ";
            i++;
            j++;
        }
        else if (a[i] < b[j])
        {
            i++;
        }
        else
        {
            j++;
        }
    }
}