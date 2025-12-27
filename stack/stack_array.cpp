#include<iostream>
using namespace std;
class Stack
{
   int arr[100];
   int topIndex;
    public:
    Stack()
    {
        topIndex=-1;
    }
    void push(int val)
    {
       if(topIndex>=99)
       {
        cout<<"Stack Overflow"<<endl;
        return;
       }
       topIndex++;
       arr[topIndex]=val;
    }

    void pop()
    {
        if(topIndex==-1)
        {
            cout<<"Stack Underflow"<<endl;
            return;
        }
        topIndex--;
    }

    int top()
    {
       if(topIndex==-1)
       {
        cout<<"Stack is empty"<<endl;
        return -1;
       }
       return arr[topIndex];
    }

    bool empty()
    {
        return topIndex==-1;
    }

};

int main()
{
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    while(!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
    return 0;
}