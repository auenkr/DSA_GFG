// Intersection of Two Array
#include <bits/stdc++.h>
using namespace std;
void intersectionNaive (int *a, int *b, int n, int m);
void intersectionEff (int *a, int *b, int n, int m);

int main()
{
    int n, m;
    cin>>n>>m;
    int a[n], b[m];
    for (int i = 0; i < n; i++)
        cin>>a[i];
    for (int i = 0; i < m; i++)
        cin>>b[i];
    
    intersectionEff(a, b, n, m);
    
    return 0;
}
// Effic Approach O(n+m) and aux space: O(m);
void intersectionEff (int *a, int *b, int n, int m){
    unordered_set <int> s;                          
    for (auto i = 0; i <n; i++)         // Create hash containg all unique element of array a;
        s.insert(*(a+i));

    // Find each element of b in hashset and remove it if it found;
    int result=0;
    for (int i = 0; i < m; i++)
    {
        if(s.find(b[i]) != s.end())
        {
            result++;
            s.erase(b[i]);
        }
    }
    cout<<result<<endl;   
}

// Naive Approach O(n(n+m));
void intersectionNaive (int *a, int *b, int n, int m){
    // check occur in left of a;
    // if not then find it in array b;
}