//given the head of ll , delete every alternate element  from the list startin from  2nd element.

#include<iostream>
using namespace std;

class Node {
public:
    int value;
    Node* next;
    Node(int v) {
        value = v;
        next = NULL;
    }
};

void traverse(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->value << "->";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

void InsertAtHead(Node* &head, int val) {
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

void InsertAtTail(Node* &head, int val) {
    if (head == NULL) {
        InsertAtHead(head, val);
        return;
    }
    Node* newNode = new Node(val);
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void  DeleteAlternateNode(Node* head)
{
        Node* temp = head;
        while(temp!=NULL && temp->next!=NULL)   //odd or even terms
        {
                Node* DeleteNode = temp->next;
                temp->next = temp->next->next;
                temp=temp->next;
                free(DeleteNode);
        }
}


int main()
{
    Node* head = NULL;
    InsertAtTail(head,1);
    InsertAtTail(head,2);
    InsertAtTail(head,3);
    InsertAtTail(head,4);
    InsertAtTail(head,5);
    InsertAtTail(head,6);
    traverse(head);
    DeleteAlternateNode(head);
    traverse(head);

    return 0;
}