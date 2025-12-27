#include <iostream>
using namespace std;

#define N 5
int s1[N], s2[N];
int top1 = -1, top2 = -1;
int count = 0;

void push1(int x) {
    if (top1 == N - 1) {
        cout << "Stack Overflow" << endl;
    } else {
        s1[++top1] = x;
    }
}

void push2(int x) {
    if (top2 == N - 1) {
        cout << "Stack Overflow" << endl;
    } else {
        s2[++top2] = x;
    }
}

int pop1() {
    return s1[top1--];
}

int pop2() {
    return s2[top2--];
}

void enqueue(int x) {
    push1(x);
    count++;
}

int dequeue() {
    if (top1 == -1) 
    {
        cout << "Queue Underflow" << endl;
        return -1;
    } 
    else 
    {
        for (int i = 0; i < count; i++) 
        {
            push2(pop1());
        }
        int temp = pop2();
        count--;
        for (int i = 0; i < count; i++) 
        {
            push1(pop2());
        }
        return temp;
    }
}

void display() {
    if (top1 == -1) 
    {
        cout << "Queue is empty" << endl;
    } 
    else 
    {
        cout << "Queue elements: ";
        for (int i = 0; i <= top1; i++) 
        {
            cout << s1[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    int choice, val;
    do {
        cout << "\n--- Queue Using Stacks ---\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> val;
                enqueue(val);
                break;
            case 2:
                val = dequeue();
                if (val != -1) {
                    cout << "Dequeued: " << val << endl;
                }
                break;
            case 3:
                display();
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while (choice != 4);

    return 0;
}
    