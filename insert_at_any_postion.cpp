#include<bits/stdc++.h>
using namespace std;

class Node
{
    public:
        int val;
        Node* next;
        Node* prev;


    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};



void print_forward(Node* head)
{
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}
void insert_at_anyPosition(Node* head, int idx,int val)
{
    Node* new_node = new Node(val);
    Node* tmp = head;
    for(int i = 0; i < idx - 1;i++ )
    {
        tmp = tmp->next;
    }
    new_node->next = tmp->next;
    tmp->next->prev = new_node;
    tmp->next = new_node;
    new_node->prev = tmp;
}

int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* tail = new Node(30);

    head->next = a;
    a->prev = head;

    a->next = tail;
    tail->prev = a;

    insert_at_anyPosition(head,2, 15);
    insert_at_anyPosition(head,1, 75);
    print_forward(head);
    

    return 0;
}