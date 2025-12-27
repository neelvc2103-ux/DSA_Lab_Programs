#include <iostream>
using namespace std;

#define MAX 100

class Stack 
{
    char arr[MAX];
    int top;

public:
    Stack() 
    { 
        top = -1; 
    }

    void push(char ch) 
    {
        if (top < MAX - 1) arr[++top] = ch;
    }

    char pop() 
    {
        if (top >= 0) return arr[top--];
        return '\0';
    }

    char peek() 
    {
        if (top >= 0) return arr[top];
        return '\0';
    }

    bool isEmpty() 
    {
        return top == -1;
    }
};

// Manual alphanumeric check
bool isAlnum(char ch) 
{
    return (ch >= 'A' && ch <= 'Z') ||
           (ch >= 'a' && ch <= 'z') ||
           (ch >= '0' && ch <= '9');
}

// Manual string length
int stringLength(char str[]) 
{
    int len = 0;
    while (str[len] != '\0') len++;
    return len;
}

// Reverse string
void reverseString(char str[])
{
    int len = stringLength(str);
    for (int i = 0; i < len / 2; ++i) 
    {
        char temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}

// Swap ( with ) and vice versa
void swapBrackets(char str[]) 
{
    for (int i = 0; str[i] != '\0'; ++i) 
    {
        if (str[i] == '(') str[i] = ')';
        else if (str[i] == ')') str[i] = '(';
    }
}

// Operator precedence
int precedence(char ch) 
{
    if (ch == '^' || ch == '$') return 3;
    if (ch == '*' || ch == '/' || ch == '%') return 2;
    if (ch == '+' || ch == '-') return 1;
    return 0;
}

// Is operator
bool isOperator(char ch) 
{
    return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%' || ch == '^' || ch == '$';
}

// String copy
void stringCopy(char dest[], char src[]) 
{
    int i = 0;
    while (src[i] != '\0') 
    {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

// Main logic: Infix to Prefix
void infixToPrefix(char infix[], char prefix[]) 
{
    reverseString(infix);
    swapBrackets(infix);

    Stack s;
    char temp[MAX];
    int i = 0, j = 0;

    while (infix[i] != '\0') 
    {
        char ch = infix[i];

        if (isAlnum(ch)) 
        {
            temp[j++] = ch;
        }
        else if (ch == '(') 
        {
            s.push(ch);
        }
        else if (ch == ')') 
        {
            while (!s.isEmpty() && s.peek() != '(') 
            {
                temp[j++] = s.pop();
            }
            s.pop(); // remove '('
        }
        else if (isOperator(ch)) 
        {
            while (!s.isEmpty() && 
                  ((precedence(ch) < precedence(s.peek())) || (precedence(ch) == precedence(s.peek()) && ch != '^'))) 
                   {
                         temp[j++] = s.pop();
                   }
            s.push(ch);
        }
        i++;
    }

    while (!s.isEmpty()) 
    {
        temp[j++] = s.pop();
    }

    temp[j] = '\0';
    reverseString(temp);
    stringCopy(prefix, temp);
}

int main() 
{
    char infix[MAX], prefix[MAX];

    cout << "Enter Infix Expression: ";
    cin >> infix;

    infixToPrefix(infix, prefix);

    cout << "Prefix Expression: " << prefix << endl;
    return 0;
}
