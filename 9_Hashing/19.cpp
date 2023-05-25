// Union of two array
#include <bits/stdc++.h>
using namespace std;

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

// Effic Approach O(n+m) and aux space: O(m+n);
void intersectionEff (int *a, int *b, int n, int m){
    unordered_set<int> s;
    for (int i = 0; i < n; i++)
        s.insert(*(a+i));
    for (int i = 0; i < m; i++)
        s.insert(*(b+i));

    for(auto x=s.begin(); x!=s.end(); x++)
        cout<<*x<<" ";
}