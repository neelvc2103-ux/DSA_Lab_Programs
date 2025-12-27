#include <iostream>
using namespace std;
#define N 5

class Deque
{
    int arr[N];
    int front, rear;

public:
    Deque() 
    {
        front = -1;
        rear = -1;
    }

    bool isFull() 
    {
        return (front == 0 && rear == N - 1) || (front == rear + 1); 
    }

    bool isEmpty() 
    {
        return (front == -1);
    }

    void InsertFront(int x) 
    {
        if (isFull()) 
        {
            cout << "Overflow!!!\n";
            return;
        }
        if (front == -1) 
        { // empty
            front = rear = 0;
        }
         else if (front == 0)
        {
            front = N - 1;
        } 
        else 
        {
            front = front - 1;
        }
        arr[front] = x;
    }

    void InsertRear(int x)
     {
        if (isFull()) 
        {
            cout << "Overflow!!!\n";
            return;
        }
        if (front == -1) 
        { // empty
            front = rear = 0;
        } 
        else if (rear == N - 1) 
        {
            rear = 0;
        } 
        else 
        {
            rear = rear + 1;
        }
        arr[rear] = x;
    }

    void DeleteFront() 
    {
        if (isEmpty()) 
        {
            cout << "Underflow!!!\n";
            return;
        }
        if (front == rear) 
        { // single element
            front = rear = -1;
        } 
        else if (front == N - 1) 
        {
            front = 0;
        } 
        else 
        {
            front = front + 1;
        }
    }

    void DeleteRear() 
    {
        if (isEmpty()) 
        {
            cout << "Underflow!!!\n";
            return;
        }
        if (front == rear) 
        { // single element
            front = rear = -1;
        } 
        else if (rear == 0) 
        {
            rear = N - 1;
        } 
        else 
        {
            rear = rear - 1;
        }
    }

    void Display() {
        if (isEmpty()) 
        {
            cout << "Deque is empty\n";
            return;
        }
        cout << "Deque elements: ";
        int i = front;
        while (true) 
        {
            cout << arr[i] << " ";
            if (i == rear)
                break;
            i = (i + 1) % N; // circular increment
        }
        cout << endl;
    }
};

int main() 
{
    Deque dq;
    int choice, val;
    do {
        cout << "\n--- Deque Menu ---\n";
        cout << "1. Insert Front\n2. Insert Rear\n3. Delete Front\n4. Delete Rear\n5. Display\n6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) 
        {
        case 1:
            cout << "Enter value: ";
            cin >> val;
            dq.InsertFront(val);
            break;
        case 2:
            cout << "Enter value: ";
            cin >> val;
            dq.InsertRear(val);
            break;
        case 3:
            dq.DeleteFront();
            break;
        case 4:
            dq.DeleteRear();
            break;
        case 5:
            dq.Display();
            break;
        case 6:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 6);

    return 0;
}
