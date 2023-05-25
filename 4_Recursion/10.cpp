// Palindrome Check string
#include <bits/stdc++.h>
using namespace std;

bool isPal(string &str, int start, int end)
{
    if (start >= end)
        return true;
    return (str[start] == str[end] && isPal(str, start + 1, end - 1));
}
int main()
{
    string str = "GFGKG";
    cout << isPal(str, 0, str.size() - 1) << endl;
    return 0;
}