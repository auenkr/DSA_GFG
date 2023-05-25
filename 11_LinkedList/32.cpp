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

Node *insertHead(Node *head, int data)
{
    Node *temp = new Node(data);
    if (head == NULL)
        return temp;
    temp->next = head;
    return head;
}

Node *insertLast(Node *head, int data)
{
    Node *temp = new Node(data);
    if (head == NULL)
        return temp;
    Node *curr = head;
    while (curr->next != NULL)
        curr = curr->next;
    curr->next = temp;
    return head;
}

Node *insert(Node *head, int data, int k = -1)
{
    if (k == 1)
    {
        head = insertHead(head, data);
        return head;
    }
    else if (k == -1)
    {
        head = insertLast(head, data);
        return head;
    }
    else
    {
        Node *curr = head;
        int pos = 1;
        while (pos < k && curr->next != NULL)
            curr = curr->next;
        Node *temp = new Node(data);
        temp->next = curr->next;
        curr->next = temp;
        return head;
    }
}

void printLL(Node *head)
{
    if (head == NULL)
        cout <<" ";
    else
    {
        Node *curr = head;
        while(curr->next!=NULL){    
            cout<<curr->data<<" ";
            curr = curr->next;
        }
        cout<<curr->data<<" ";
    }
}
int main()
{
    Node *head;
    // head = insert(head, 5);
    printLL(head);
}