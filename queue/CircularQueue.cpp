#include <iostream>
using namespace std;

#define N 5

int queue[N];
int front = -1, rear = -1;

void enqueue(int x) 
{
    if ((front == -1) && (rear == -1)) 
    {
        front = rear = 0;
        queue[rear] = x;
    }
    else if ((rear + 1) % N == front)
    {
        cout << "Queue is Full!" << endl;
    }
    else 
    {
        rear = (rear + 1) % N;
        queue[rear] = x;
    }
}

void dequeue() 
{
    if ((front == -1) && (rear == -1))
    {
        cout << "Queue is Empty!" << endl;
    }
    else if (front == rear) 
    {
        cout << "Dequeued: " << queue[front] << endl;
        front = rear = -1;
    }
    else 
    {
        cout << "Dequeued: " << queue[front] << endl;
        front = (front + 1) % N;
    }
}

void display() 
{
    if ((front == -1) && (rear == -1)) 
    {
        cout << "Queue is Empty!" << endl;
    }
    else 
    {
        cout << "Queue: ";
        int i = front;
        while (i != rear) 
        {
            cout << queue[i] << " ";
            i = (i + 1) % N;
        }
        cout << queue[rear] << endl;
    }
}
        
int main() 
{
   int choice, value;

    while (true)
    {
        cout << "\n====== CIRCULAR QUEUE MENU ======" << endl;
        cout << "1. Enqueue\n"<<endl;
        cout << "2. Dequeue\n"<<endl;
        cout << "3. Display\n"<<endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";  
        cin >> choice;

        switch (choice) 
        {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                cout << "Exiting... Bye!" << endl;
                return 0;

            default:
                cout << "Invalid choice. Try again!" << endl;
        }
    }

    return 0;
}
