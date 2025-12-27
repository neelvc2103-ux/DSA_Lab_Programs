#include<iostream>
using namespace std;
class Node
{
    public:
    int value;
    Node* next;
    Node* prev;

    Node(int d)
    {
        value=d;
        next=NULL;
        prev=NULL;
    }
};

void ForwardTraversal(Node* head)
{
    Node* temp = head;
    while(temp)
    {
        cout<<temp->value<<"--";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}

void BackwardTraversal(Node* head)
{
    Node* temp=head;
    while(temp->next)
    {
        temp=temp->next;
    }
    while(temp)
    {
        cout<<temp->value<<"--";
        temp=temp->prev;
    }
    cout<<"NULL"<<endl;
}

void InsertAtStart(Node* &head,int v)
{
    Node* newNode = new Node(v);
    if(head)
    {
        newNode->next=head;
        head->prev=newNode;
    }
    head = newNode;
}

void InsertAtEnd(Node* &head,int v)
{
    Node* newNode = new Node(v);
    if(head==NULL)
    {
        head=newNode;
        return;
    }
    Node* lastNode=head;
    while(lastNode->next)
    {
       lastNode = lastNode->next;
    }
    lastNode->next = newNode;
    newNode->prev=lastNode;
}

void InsertAtMiddle(Node*&head,int v, int k)
{
    if(k==1)
    {
        InsertAtStart(head,v);
        return;
    }
    Node* temp = head;
    for(int i=1;i<k-1;i++)
    {
        temp=temp->next;
    }
    Node* newNode = new Node(v);
    if(temp->next)
    {
        temp->next->prev=newNode;
    }
    newNode->next=temp->next;
    temp->next=newNode;
    newNode->prev=temp;
}

void DeleteAtStart(Node* &head)
{
    if(head->next == NULL)
    {
        free(head);
        return;
    }
    Node*temp=head;
    head=head->next;
    head->prev=NULL;
    free(temp);
}

void DeleteAtEnd(Node* &head)
{
    if(head->next == NULL)
    {
        free(head);
        return;
    }
    Node*temp=head;
    while(temp->next)
    {
        temp=temp->next;
    }
    Node* NewLastNode=temp->prev;
    NewLastNode->next=NULL;
    free(temp);
}

void DeleteFromPosition(Node* &head,int k)
{
    if(k==1)
    {
        DeleteAtStart(head);
        return;
    }
    Node* temp=head;
    for(int i=0;i<k-1;i++)
    {
        temp=temp->next;
    }
    Node* DelNode=temp->next;
    temp->next=DelNode->next;
    if(DelNode->next)
    {
        DelNode->next->prev=temp;
    }
    free(DelNode);
}

int main()
{
    Node* n1= new Node(1);
    Node* n2= new Node(2);
    Node* n3= new Node(3);
    Node* n4= new Node(4);
    n1->next=n2;
    n2->prev=n1;
    n2->next=n3;
    n3->prev=n2;
    n3->next=n4;
    n4->prev=n3;
    Node* head = n1;
    
    cout << "Forward Traversal: ";
    ForwardTraversal(head);

    cout << "Backward Traversal: ";
    BackwardTraversal(head);

    cout<<"Insert at start: ";
    InsertAtStart(head,5);
    InsertAtStart(head,6);
    ForwardTraversal(head);

    cout<<"Insert at end: ";
    InsertAtEnd(head,7);
    InsertAtEnd(head,8);
    ForwardTraversal(head);

    cout<<"Insert at middle: ";
    InsertAtMiddle(head,9,5);
    InsertAtMiddle(head,10,3);
    ForwardTraversal(head);

    cout<<"Delete at start: ";
    DeleteAtStart(head);
    ForwardTraversal(head);

    cout<<"Delete at end: ";
    DeleteAtEnd(head);
    ForwardTraversal(head);

    cout<<"Delete at 3rd position: ";
    DeleteFromPosition(head,3);
    ForwardTraversal(head);

    return 0;
}