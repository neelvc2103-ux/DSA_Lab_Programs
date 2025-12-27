#include <iostream>
#include <stack>
using namespace std;

// Helper function to check matching pairs
bool isMatching(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

// Parenthesis checker function
bool isBalanced(string expr) {
    stack<char> s;

    for (char ch : expr) {
        if (ch == '(' || ch == '{' || ch == '[') {
            s.push(ch); // Push opening brackets
        }
        else if (ch == ')' || ch == '}' || ch == ']') {
            if (s.empty()) return false; // No opening bracket
            char top = s.top();
            s.pop();
            if (!isMatching(top, ch)) return false; // Not a pair
        }
    }

    // If stack is empty, all brackets matched
    return s.empty();
}

// Main function
int main() {
    string expr;
    cout << "Enter expression: ";
    cin >> expr;

    if (isBalanced(expr))
        cout << "Expression is balanced.\n";
    else
        cout << "Expression is NOT balanced.\n";

    return 0;
}
