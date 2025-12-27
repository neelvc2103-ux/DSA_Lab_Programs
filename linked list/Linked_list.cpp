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

void InsertAtMiddle(Node* &head, int val, int pos) {
    if (pos == 1) {
        InsertAtHead(head, val);
        return;
    }
    Node* newNode = new Node(val);
    Node* prev = head;
    int count = 1;
    while (count < pos - 1 && prev != NULL) {
        prev = prev->next;
        count++;
    }
    if (prev == NULL) {
        cout << "Position out of range!" << endl;
        return;
    }
    newNode->next = prev->next;
    prev->next = newNode;
}

void DeleteAtHead(Node* &head) {
    if (head == NULL) return;
    Node* temp = head;
    head = head->next;
    delete temp;   
}

void DeleteAtEnd(Node* &head) {
    if (head == NULL) return;

    if (head->next == NULL) {
        DeleteAtHead(head);
        return;
    }
    Node* SecLastNode = head;
    while (SecLastNode->next->next != NULL) {
        SecLastNode = SecLastNode->next;
    }
    Node* LastNode = SecLastNode->next;
    SecLastNode->next = NULL;
    delete LastNode;   
}

void DeleteAtMiddle(Node* &head, int pos) {
    if (pos == 1) {
        DeleteAtHead(head);
        return;
    }
    Node* prev = head;
    int count = 1;
    while (count < (pos - 1) && prev->next != NULL) {
        prev = prev->next;
        count++;
    }
    if (prev->next == NULL) {
        cout << "Position out of range!" << endl;
        return;
    }
    Node* curr = prev->next;
    prev->next = curr->next;   
    delete curr;               
}

void UpdateNodeValue(Node* &head, int k, int UpdatedValue)
{
    Node* temp=head;
    int count=1;
    while(count<k)
    {
        temp=temp->next;
        count++;
    }
    temp->value=UpdatedValue;
}


int main() {
    Node* head = NULL;

    // Insert at head
    InsertAtHead(head, 3);
    InsertAtHead(head, 2);
    InsertAtHead(head, 1);
    cout << "Linked list after inserting at head: ";
    traverse(head);

    // Insert at tail
    InsertAtTail(head, 4);
    InsertAtTail(head, 5);
    cout << "After inserting at tail: ";
    traverse(head);

    // Insert at middle
    InsertAtMiddle(head, 6, 4);
    InsertAtMiddle(head, 7, 2);
    cout << "After inserting at middle: ";
    traverse(head);

    // Deletions
    DeleteAtHead(head);
    traverse(head);
    DeleteAtEnd(head);
    traverse(head);
    DeleteAtMiddle(head, 3);
    traverse(head);

    UpdateNodeValue(head,2,9);
    traverse(head);

    return 0;
}
