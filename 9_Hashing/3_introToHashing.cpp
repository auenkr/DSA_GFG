#include <iostream>
using namespace std;

void search(int *hash, int n)
{
    if (hash[n])
    {
        cout << "YES" << endl;
        return;
    }
    cout << "NO" << endl;
}
void insert(int *hash, int n)
{
    hash[n] = 1;
}
void delete1(int *hash, int n)
{
    hash[n] = 0;
}

int main()
{
    int hash[1000];
    for (int i = 0; i < 1000; i++)
        hash[i] = 0;
    search(hash, 10);
    insert(hash, 10);
    search(hash, 10);
    delete1(hash, 10);
    search(hash, 10);
    return 0;
}