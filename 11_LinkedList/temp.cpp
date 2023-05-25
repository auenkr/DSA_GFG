//{ Driver Code Starts
//

#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

Node *inputList(int size)
{
    Node *head, *tail;
    int val;

    cin >> val;
    head = tail = new Node(val);

    while (--size)
    {
        cin >> val;
        tail->next = new Node(val);
        tail = tail->next;
    }

    return head;
}

void printList(Node *n)
{
    while (n)
    {
        cout << n->data << " ";
        n = n->next;
    }
    cout << endl;
}

// } Driver Code Ends
/* structure of list node:

struct Node
{
    int data;
    Node *next;
    Node(int val)
    {
        data=val;
        next=NULL;
    }
};

*/
// } Driver Code Ends
/* structure of list node:

struct Node
{
    int data;
    Node *next;
    Node(int val)
    {
        data=val;
        next=NULL;
    }
};

*/

class Solution
{
public:
    // Given a reference (pointer to pointer) to the head
    // of a list and an int, appends a new node at the end
    Node *append(Node *head, int data)
    {
        Node *temp = new Node(data);
        temp->next = head;
        return temp;
    }

    Node *findIntersection(Node *head1, Node *head2)
    {
        // code here
        unordered_set<int> s;
        printList(head1);
        while (head1->next == NULL)
        {
            s.insert(head1->data);
            Node *temp = head1;
            head1 = head1->next;
            delete (temp);
        }
        printList(head1);
        Node *head;
        while (head2->next == NULL)
        {
            if (s.find(head2->data) != s.end())
            {
                head = append(head, head2->data);
                s.erase(head2->data);
            }
            Node *temp = head2;
            head2 = head2->next;
            delete (temp);
        }
        return head;
        // return the head of intersection list
    }
};

//{ Driver Code Starts.

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;

        cin >> n;
        Node *head1 = inputList(n);

        cin >> m;
        Node *head2 = inputList(m);
        Solution obj;
        Node *result = obj.findIntersection(head1, head2);

        printList(result);
        cout << endl;
    }
    return 0;
}

// } Driver Code Ends