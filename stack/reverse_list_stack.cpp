#include <iostream>
#include <stack>
using namespace std;

void reverseList(int arr[], int n) {
    stack<int> s;

    // Step 1: Push all elements into the stack
    for(int i = 0; i < n; i++) {
        s.push(arr[i]);
    }

    // Step 2: Pop all elements back into array (in reverse order)
    for(int i = 0; i < n; i++) {
        arr[i] = s.top();
        s.pop();
    }
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout << "Original List: ";
    for(int i = 0; i < n; i++) cout << arr[i] << " ";

    reverseList(arr, n);

    cout << "\nReversed List: ";
    for(int i = 0; i < n; i++) cout << arr[i] << " ";

    return 0;
}
