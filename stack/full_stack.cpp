#include<iostream>
#include<string>
using namespace std;

#define N 100

template<typename T>
class stack
{
    T arr[N];
    int top;

    public:
    stack() {top = -1;}
    void push(T val)
    {
        if(top == N-1)
        {
            cout<<"Stack Overflow !!!\n";
        }
        else
        {
            arr[++top]=val;
        }
    }
    T pop()
    {
        if(top==-1)
        {
            cout<<"Stack Underflow!!!\n";
            return -1;
        }
         return arr[top--];
    }
    T peep()
    {
        if(top == -1) return -1;
        return arr[top];
    }
    bool isEmpty(){return top == -1;}
    bool isFull(){return top == N-1;}

    void display()
    {
        cout<<"Stack: ";
        for(int i=top; i>=0; i--)
        {
            cout<<arr[i]<<" ";
            cout<<endl;
        }
    }
};

bool isOperator(char ch)
{
    return ch=='+'||ch=='-'||ch=='*'||ch=='/'||ch=='%'||ch=='^';
}

int precedence(char ch)
{
   if(ch == '^')return 3;
   if(ch=='*'||ch=='/'||ch=='%')return 2;
   if(ch=='+'||ch=='-')return 1;
   return 0; 
}

bool isOperand(char op)
{
    return((op>='A' && op<='Z')||(op>='a' && op<='z')||(op>='0' && op<='9'));
}

void reverseAstring(char str[])
{
    stack<char> s;
    for(int i=0; str[i]!='\0'; i++) s.push(str[i]);
    for(int i=0; str[i]!='\0'; i++) str[i] = s.pop();
}

bool parenthesis(char brac[])
{
    stack<char> s;
    for(int i=0; brac[i]!='\0'; i++)
    {
        char ch=brac[i];
        if(ch=='('||ch=='{'||ch=='[') s.push(ch);
        else if(ch==')'||ch=='}'||ch==']')
        {
            if (s.isEmpty())
            {return false;}
            char top = s.pop();
            if((ch==')' && top!= '(')||(ch=='}' && top!= '{')||(ch==']' && top!= '[')) 
            {return false;}
        }
    }
    return s.isEmpty();
}

void InfixToPostfix(char infix[], char postfix[])
{
    stack<char> s;
    int j=0;
    for(int i=0; infix[i]!= '\0'; i++)
    {
        char ch = infix[i];
        if(isalnum(ch))postfix[j++]= ch;
        else if(ch == '(')s.push(ch);
        else if(ch == ')')
        {
            while(!s.isEmpty() && s.peep() != '(')postfix[j++] = s.pop();
            s.pop();
        }
        else
        {
            while(!s.isEmpty() && precedence(ch)<=precedence(s.peep()))postfix[j++]=s.pop();
            s.push(ch);
        }
    }
    while(!s.isEmpty())postfix[j++] = s.pop();
    postfix[j]='\0';
}

void reverse(char str[])
{
    int len = 0;
    while(str[len] != '\0')len++;
    for(int i=0; i<len/2 ; i++)
    {
        char temp = str[i];
        str[i]=str[len-i-1];
        str[len-i-1]=temp;
    }
}

void swapBrac(char str[])
{
    for(int i=0; str[i]!='\0'; i++)
    {
    if(str[i]=='(')str[i]=')';
    else if(str[i]==')')str[i]='(';
    }

}

void InfixToPrefix(char infix[], char prefix[])
{
    reverse(infix);
    swapBrac(infix);
    char temp[N];
    InfixToPostfix(infix,temp);
    reverse(temp);
    int i=0;
    while(temp[i]!='\0')
    {
        prefix[i]=temp[i];
        i++;
    }
    prefix[i]='\0';
}

int EvaluatePostfix(char expr[])
{
    stack<int> s;
    for(int i=0; expr[i]!= '\0'; i++)
    {
    char ch = expr[i];
    if(isdigit(ch))s.push(ch-'0');
    else
    {
        int b = s.pop();
        int a = s.pop();
        switch(ch)
        {
            case '+': s.push(a + b); break;
            case '-': s.push(a - b); break; 
            case '*': s.push(a * b); break;
            case '/': s.push(a / b); break;
            case '%': s.push(a % b); break;
            case '^': {
            int result = 1;
            for(int j=0; j<b; j++)result *=a;
            s.push(result);
            break;
            }
        }
      }
    }
    return s.pop();
}

int EvaluatePrefix(char expr[])
{
    stack<int> s;
    int len =0;
    while(expr[len] != '\0') len++;
    for(int i=len-1; i>=0; i--)
    {
    char ch = expr[i];
    if(isdigit(ch))s.push(ch-'0');
    else
    {
        int a = s.pop();
        int b = s.pop();
        switch(ch)
        {
            case '+': s.push(a + b); break;
            case '-': s.push(a - b); break; 
            case '*': s.push(a * b); break;
            case '/': s.push(a / b); break;
            case '%': s.push(a % b); break;
            case '^': {
            int result = 1;
            for(int j=0; j<b; j++)result *=a;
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
    int choice;
    char str[N], result[N];
    stack<char> cs;
    do
    {
        cout << "\n|--- STACK OPERATIONS MENU ---|\n";
        cout << "|  1. Push                    |\n";                  
        cout << "|  2. Pop                     |\n";
        cout << "|  3. Peek                    |\n";
        cout << "|  4. Display Stack           |\n";
        cout << "|  5. Reverse a String        |\n";
        cout << "|  6. Parenthesis Checker     |\n";
        cout << "|  7. Infix to Postfix        |\n";
        cout << "|  8. Infix to Prefix         |\n";
        cout << "|  9. Evaluate Postfix        |\n";
        cout << "|  10. Evaluate Prefix        |\n";
        cout << "|  11. Exit                   |\n";
        cout << "|-----------------------------|\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch(choice)
        {
            case 1:
            {
                 cout<<"Enter a full expression to push (char by char): ";
                cin.getline(str, N);
                for(int i = 0; str[i] != '\0'; i++)
                {
                    cs.push(str[i]);
                }
                break;
            }

            case 2:
            cout<<"Popped: "<<cs.pop()<<endl;
            break;

            case 3:
            cout<<"Top element: "<<cs.peep()<<endl;
            break;
            
            case 4:
            cs.display();
            break;

            case 5: 
            cout<<"Enter a string: "<<endl;
            cin.getline(str, N);
            reverseAstring(str);
            cout<<"Reversed string: "<<str<<endl;
            break;

            case 6:
            cout<<"Enter an experision: "<<endl;
            cin.getline(str,N);
            if(parenthesis(str)) cout<<"Balanced\n";
            else cout<<"Not balanced...\n";
            break;

            case 7:
            cout<<"Enter an infix expression: "<<endl;
            cin.getline(str,N);
            InfixToPostfix(str,result);
            cout<<"Postfix :"<<result<<endl;
            break;

            case 8:
            cout<<"Enter an infix expression: "<<endl;
            cin.getline(str,N);
            InfixToPrefix(str,result);
            cout<<"Prefix :"<<result<<endl;
            break;

            case 9: 
            cout<<"Enter an postfix expression: "<<endl;
            cin.getline(str,N);
            cout<<"Solution of the given postfix expression: "<<EvaluatePostfix(str)<<endl;
            break;

            case 10: 
            cout<<"Enter an prefix expression: "<<endl;
            cin.getline(str,N);
            cout<<"Solution of the given prefix expression: "<<EvaluatePrefix(str)<<endl;
            break;

            case 11:
            cout<<"Thankyou... Hope you enjoyed it...\n";
            break;

            default:
            cout<<"Invalid choice!!!"<<endl;
        }
    } while(choice != 11);

    return 0;
}