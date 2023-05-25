// RULES
//  Array size, n>=2
//  Only one Element Repeats (Any no of times)
// All the element from 0 ti max(arr) are present

// therefore 0 <= max(arr) <= n-2

#include <iostream>
using namespace std;

int getRepeatingElement(int a[], int n); // My Approach using method similar to majority
int EfficientApproach(int a[], int n);   // Efficient Approach O(n) time and O(n-1) space
int repeatingElement(int a[], int n);    // O(n) time , O(1) space and no chages to original array

int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << getRepeatingElement(a, n);
    cout << EfficientApproach(a, n);
    cout << repeatingElement(a, n);
    return 0;
}

// O(n) time , O(1) space and no chages to original array
int repeatingElement(int a[], int n)
{
    int slow = a[0] + 1, fast = a[0] + 1;
    do
    {
        slow = a[slow] + 1;
        fast = a[a[fast] + 1] + 1;
    } while (slow != fast);

    slow = a[0] + 1;
    while (slow != fast)
    {
        fast = a[fast] + 1;
        slow = a[slow] + 1;
    }

    return slow - 1;
}

// Efficient Approach O(n) time and O(n-1) space
int EfficientApproach(int a[], int n)
{
    bool visited[n - 1];
    for (int i = 0; i < n - 1; i++)
        visited[i] = false;

    for (int i = 0; i < n; i++)
    {
        if (visited[a[i]])
            return a[i];
        visited[a[i]] = true;
    }
    return 0;
}

// My Approach using method similar to majority
int getRepeatingElement(int a[], int n)
{
    int count = 1, res = 0;
    for (int i = 1; i < n; i++)
    {
        if (a[res] == a[i])
            count++;
        else
            count--;

        if (count == 0)
        {
            count = 1;
            res = i;
        }
    }
    return a[res];
}
