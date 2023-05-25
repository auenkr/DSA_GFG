// Count frequency of each element
#include <bits/stdc++.h>
using namespace std;
void countFreqNaive(int *a, int n);
void countFreqEff(int *a, int n);

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    countFreqEff(arr, n);
    return 0;
}

void countFreqEff(int a[], int n)
{
    unordered_map<int, int> hash;
    for (int i = 0; i < n; i++)
        hash[a[i]]++; // hash[x]++ - If element not present inset it, and then vakue is ++
    for (auto e : hash)
        cout << e.first << " " << e.second << endl;
}

void countFreqNaive(int *a, int n)
{
    for (int i = 0; i < n; i++)
    {
        // check before it is present
        bool present = false;
        for (int j = 0; j < i; j++)
        {
            if (a[i] == a[j])
            {
                present = true;
                break;
            }
        }
        // If seen ignore;
        if (present)
        {
            continue;
        }
        // If not seen before count freqency
        int count = 1;
        for (int j = i+1; j < n; j++)
        {
            if(a[i]==a[j])
                count++;
        }
        cout<<a[i]<<" "<<count<<endl;
    }
}