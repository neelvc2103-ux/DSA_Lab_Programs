#include<iostream>
using namespace std;

class Node {
public:
    int value;
    Node* next;
    Node(int d) {
        value = d;
        next = NULL;
    }
};

void Traverse(Node* head) {
    if (head == NULL) return; 
    Node* temp = head;
    do {
        cout << temp->value << "->";
        temp = temp->next;
    } while (temp != head);
    cout<<endl;
}

void InsertionAtStart(Node* &head, int v)
{
  Node* newNode=new Node(v);
  if(head==NULL)
  {
    head=newNode;
    head->next=head;
    return;
  }
  Node* temp=head;
  while(temp->next!=head)
  {
    temp=temp->next;
  }
  temp->next=newNode;
  newNode->next=head;
  head=newNode;
}


void InsertionAtEnd(Node* &head, int v)
{
  Node* newNode=new Node(v);
  if(head==NULL)
  {
    head=newNode;
    head->next=head;
    return;
  }
  Node* temp=head;
  while(temp->next!=head)
  {
    temp=temp->next;
  }
  temp->next=newNode;
  newNode->next=head;
}

void DeleteAtStart(Node* &head)
{
  Node* temp=head;
  if(head==NULL)
  {
    return;
  }
  if(head->next=head)
  {
    free(head);
    return;
  }
  Node*tail =head;
  while(tail->next!=head)
  {
    tail=tail->next;
  }
  tail->next=head->next;
  head=head->next;
  free(temp);
}

void DeleteAtEnd(Node* &head)
{
  Node* temp=head;
  if(head==NULL)
  {
    return;
  }
  if(head->next=head)
  {
    free(head);
    return;
  }
  Node* SecLast=head;
  while(SecLast->next->next=head)
  {
    SecLast=SecLast->next;
  }
  Node* Last=SecLast->next;
  SecLast->next=head;
  free(Last);
}

int main() {
    Node* n1 = new Node(1);
    Node* n2 = new Node(2);
    Node* n3 = new Node(3);
    Node* n4 = new Node(4);
    Node* n5 = new Node(5);

    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n1; 

    Node* head = n1;
    Traverse(head);

    cout<<"Insertion at start: ";
    InsertionAtStart(head,6);
    Traverse(head);

    cout<<"Insertion at end: ";
    InsertionAtEnd(head,7);
    Traverse(head);

    cout<<"Delet at start: ";
    DeleteAtStart(head);
    Traverse(head);

    cout<<"Delet at end: ";
    DeleteAtEnd(head);
    Traverse(head);

    return 0;
}
