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
        if (top < MAX - 1)
            arr[++top] = val;
    }

    int pop() 
    {
        if (top >= 0)
            return arr[top--];
        return -1;
    }

    bool isEmpty()
    {
        return top == -1;
    }
};

// Manual atoi (string to int)
int toInt(char str[]) 
{
    int i = 0, num = 0, sign = 1;
    if (str[0] == '-') 
    {
        sign = -1;
        i = 1;
    }

    while (str[i] != '\0') 
    {
        num = num * 10 + (str[i] - '0');
        i++;
    }
    return num * sign;
}

bool isDigit(char ch) 
{
    return ch >= '0' && ch <= '9';
}

bool isOperator(char ch) 
{
    return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%' || ch == '^' || ch == '$';
}

// Manual power
int power(int base, int exp) 
{
    int result = 1;
    while (exp--) result *= base;
    return result;
}

// Evaluate space-separated postfix expression
int evaluatePostfix(char expr[]) 
{
    Stack s;
    char token[20]; // to hold each token
    int i = 0, j = 0;

    while (true) 
    {
        char ch = expr[i];

        if (ch == ' ' || ch == '\0') 
        {
            token[j] = '\0';

            if (j > 0) 
            {
                if (isDigit(token[0]) || (token[0] == '-' && isDigit(token[1]))) 
                {
                    s.push(toInt(token));
                } 
                else if (isOperator(token[0]) && token[1] == '\0') 
                {
                    int b = s.pop();
                    int a = s.pop();
                    switch (token[0]) 
                    {
                        case '+': s.push(a + b); break;
                        case '-': s.push(a - b); break;
                        case '*': s.push(a * b); break;
                        case '/': s.push(a / b); break;
                        case '%': s.push(a % b); break;
                        case '^':
                        case '$': s.push(power(a, b)); break;
                    }
                }
            }

            j = 0; // reset token index

            if (ch == '\0') break;
        } 
        else 
        {
            token[j++] = ch;
        }

        i++;
    }

    return s.pop();
}

int main() 
{
    char expr[MAX];

    cout << "Enter Postfix Expression: ";
    cin.getline(expr, MAX);

    int result = evaluatePostfix(expr);
    cout << "Result: " << result << endl;

    return 0;
}
