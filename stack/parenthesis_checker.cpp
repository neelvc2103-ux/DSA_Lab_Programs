#include <iostream>
using namespace std;

bool isMatching(char open, char close) 
{
    return (open == '(' && close == ')') || (open == '[' && close == ']') || (open == '{' && close == '}');
}

bool isBalanced(string expr) 
{
    char stack[100];  // manually created stack
    int top = -1;

    for (char ch : expr) 
    {
        if (ch == '(' || ch == '[' || ch == '{') 
        {
            stack[++top] = ch;  // push
        } 
        else if (ch == ')' || ch == ']' || ch == '}') 
        {
            if (top == -1) return false;  // stack empty when it shouldn't be
            if (!isMatching(stack[top], ch)) return false;
            top--;  // pop
        }
    }

    return (top == -1);  // if stack is empty, it was balanced
}

int main() 
{
    string expr;
    cout << "Enter expression with brackets: ";
    cin >> expr;

    if (isBalanced(expr))
        cout << "Balanced Expression " << endl;
    else
        cout << "Unbalanced Expression " << endl;

    return 0;
}
