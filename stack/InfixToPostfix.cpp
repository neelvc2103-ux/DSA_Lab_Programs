#include <iostream>
using namespace std;

#define MAX 100

// Precedence function for operators
int precedence(char op) 
{
    if (op == '^' ||op == '$') return 3;
    else if (op == '*' || op == '/' || op == '%') return 2;
    else if (op == '+' || op == '-') return 1;
    else return 0;
}

// Check if character is operator
bool isOperator(char ch) 
{
    return (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^' || ch == '$' || ch == '%');
}

// Check if character is operand (manually)
bool isOperand(char ch) 
{
    return ((ch >= 'A' && ch <= 'Z') ||   // uppercase letters
            (ch >= 'a' && ch <= 'z') ||   // lowercase letters
            (ch >= '0' && ch <= '9'));    // digits
}

// Infix to Postfix conversion
string infixToPostfix(string infix) 
{
    char stack[MAX];
    int top = -1;
    string postfix = "";

    for (int i = 0; i < infix.length(); i++) 
    {
        char ch = infix[i];

        if (isOperand(ch)) 
        {
            postfix += ch;
        }
        else if (ch == '(') 
        {
            stack[++top] = ch;
        }
        else if (ch == ')') 
        {
            while (top != -1 && stack[top] != '(') 
            {
                postfix += stack[top--];
            }
            if (top != -1) top--; // pop the '('
        }
        else if (isOperator(ch)) 
        {
            while (top != -1 && precedence(ch) <= precedence(stack[top])) 
            {
                postfix += stack[top--];
            }
            stack[++top] = ch;
        }
    }

    // Pop any remaining operators
    while (top != -1) {
        postfix += stack[top--];
    }

    return postfix;
}

int main() {
    string infix;
    cout << "Enter Infix Expression: ";
    cin >> infix;

    string postfix = infixToPostfix(infix);
    cout << "Postfix Expression: " << postfix << endl;

    return 0;
}
