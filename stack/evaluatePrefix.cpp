#include <iostream>
using namespace std;

#define MAX 100

class Stack 
{
    int arr[MAX];
    int top;

public:
    Stack() { top = -1; }

    void push(int val) 
    {
        if (top < MAX - 1) arr[++top] = val;
    }

    int pop() 
    {
        if (top >= 0) return arr[top--];
        return -1;  // Error value
    }

    bool isEmpty() 
    {
        return top == -1;
    }
};

// Manual string length function
int stringLength(char str[]) 
{
    int len = 0;
    while (str[len] != '\0') len++;
    return len;
}

// Evaluate Prefix Expression
int evaluatePrefix(char expr[]) 
{
    Stack s;
    int len = stringLength(expr);

    for (int i = len - 1; i >= 0; i--) 
    {
        char ch = expr[i];

        if (ch >= '0' && ch <= '9') 
        {
            s.push(ch - '0');  // Convert char to int
        } 
        else 
        {
            int op1 = s.pop();  // First popped value (left operand)
            int op2 = s.pop();  // Second popped value (right operand)

            switch (ch) 
            {
                case '+': s.push(op1 + op2); break;
                case '-': s.push(op1 - op2); break;
                case '*': s.push(op1 * op2); break;
                case '/': s.push(op1 / op2); break;
                case '%': s.push(op1 % op2); break;
                case '^': 
                case '$':
                {
                    int result = 1;
                    for (int j = 0; j < op2; j++)
                        result *= op1;
                    s.push(result);
                    break;
                }
            }
        }
    }

    return s.pop();
}

int main() 
{
    char expr[MAX];

    cout << "Enter Prefix Expression: ";
    cin >> expr;

    int result = evaluatePrefix(expr);
    cout << "Evaluated Result: " << result << endl;

    return 0;
}
