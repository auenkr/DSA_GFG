#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node *prev;
    Node(int x)
    {
        data = x;
        next = NULL;
        prev = NULL;
    }
};

Node *insertK(Node *head, int x, int k = 1)
{
    // DLL
    Node *temp = new Node(x);
    if (k == 1)
    {
        if (head == NULL)
        {
            return temp;
        }
        else
        {
            temp->next = head;
            head->prev = temp;
            return temp;
        }
    }
    else
    {
        Node *curr = head;
        for (int i = 0; i < k-2; i++)
            curr = curr->next;
        curr->next->prev = temp;
        temp->next = curr->next;
        curr->next = temp;
        temp->prev = curr;
        return head;
    }
}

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

int main()
{
    Node *head;
    head = insertK(head, 20);
    head = insertK(head, 30);
    head = insertK(head, 40);
    head = insertK(head, 55, 3);
    head = insertK(head, 50, 4);
    head = insertK(head, 60, 5);

    printLL(head);
}