// Traverdal through Linked List

#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node(int x)
    {
        data = x;
        next = NULL;
    }
};

// Iterative way
void printLL(Node *head)
{
    Node *curr = head;
    while (curr != NULL)
    {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}

// recurrsive Way
void printLLRecur(Node *head)
{
    Node *curr = head;
    if (curr == NULL)
    {
        cout << endl;
        return;
    }
    cout << curr->data << " ";
    printLLRecur(curr->next);
}

int main()
{
    Node *head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    printLL(head);
    printLLRecur(head);
}