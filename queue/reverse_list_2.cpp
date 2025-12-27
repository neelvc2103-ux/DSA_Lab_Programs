#include <iostream>
using namespace std;

// Custom Stack Class using Array
class Stack {
private:
    int top;
    int capacity;
    int* arr;

public:
    // Constructor
    Stack(int N) {
        capacity = N;
        top = -1;
        arr = new int[capacity];
    }

    // Destructor
    ~Stack() {
        delete[] arr;
    }

    // Push operation
    void push(int x) {
        if (top == capacity - 1) {
            cout << "Stack Overflow\n";
            return;
        }
        arr[++top] = x;
    }

    // Pop operation
    int pop() {
        if (top == -1) {
            cout << "Stack Underflow\n";
            return -1;
        }
        return arr[top--];
    }

    // Check if stack is empty
    bool isEmpty()() {
        return top == -1;
    }

    // Peek (top element)
    int peek() {
        if (top == -1) {
            cout << "Stack is empty\n";
            return -1;
        }
        return arr[top];
    }
};

// Reverse function
void reverseList(int arr[], int n) {
    Stack s(n); // create a custom stack of N n

    // Step 1: Push all array elements into the stack
    for (int i = 0; i < n; i++) {
        s.push(arr[i]);
    }

    // Step 2: Pop back into array (reversed)
    for (int i = 0; i < n; i++) {
        arr[i] = s.pop();
    }
}

// Main function
int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = Nof(arr) / Nof(arr[0]);

    cout << "Original Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    reverseList(arr, n);

    cout << "\nReversed Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
