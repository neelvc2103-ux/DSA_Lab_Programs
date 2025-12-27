#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

class Queue {
private:
    Node* front;
    Node* rear;

public:
    Queue() {
        front = rear = NULL;
    }

    // Enqueue (Insert at rear)
    void enqueue(int val) {
        Node* newNode = new Node(val);

        if (rear == NULL) {  // first element
            front = rear = newNode;
            cout << val << " enqueued into queue.\n";
            return;
        }

        rear->next = newNode;
        rear = newNode;
        cout << val << " enqueued into queue.\n";
    }

    // Dequeue (Remove from front)
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow! Cannot dequeue.\n";
            return;
        }

        Node* temp = front;
        cout << front->data << " dequeued from queue.\n";

        front = front->next;

        // if queue becomes empty
        if (front == NULL) {
            rear = NULL;
        }

        delete temp;
    }

    // Peek front element
    void peek() {
        if (isEmpty()) {
            cout << "Queue is empty.\n";
            return;
        }
        cout << "Front element: " << front->data << endl;
    }

    // Check if empty
    bool isEmpty() {
        return front == NULL;
    }

    // Display all elements
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty.\n";
            return;
        }

        Node* temp = front;
        cout << "Queue elements: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.display();
    q.peek();

    q.dequeue();
    q.display();

    return 0;
}
  