#include <iostream>
#include <algorithm>
using namespace std;

struct Point
{
    int x, y;
};

bool myComparision(Point p1, Point p2)
{
    return (p1.y <= p2.y); // Compare y co-ordinate and use to sort in asscending order
}

int main()
{
    int n = 4;
    Point arr[] = {{3, 10}, {2, 8}, {5, 4}, {2, 10}};
    sort(arr, arr + n, myComparision);
    for (auto i : arr)
        cout << i.x << " " << i.y << endl;
    return 0;
}