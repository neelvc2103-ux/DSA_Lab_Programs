#include<iostream>
using namespace std;
#define N 5
int queue[N];
int front = -1;
int rear = -1;
void enqueue(int val)
{
    if(rear == N-1)
    {
        cout<<"Overflow!!!";       //full
    }
    else if (front == -1 && rear == -1)
    {
        (front = rear = 0);
        queue[rear]=val;        //form beginning
    }
    else
    {
        rear++;
        queue[rear]=val;       //from middle
    }
}

void dequeue()
{
    if(front == -1 && rear == -1)
    {
        cout<<"Underflow!!!";         //empty
    }
    else if (front == rear)
    {
        front == rear == -1;        //both on same element
    }
    else
    {
        cout<<"Dequeued element: "<<queue[front]<<endl;
        front++;
    }
}

void display()
{
    int c;
    if(front == -1 && rear == -1)
    {
        cout<<"Empty queue!!!";
    }
    else
    {
        for(int i=front;i<rear+1;i++)
        {
            cout<<"Queue is: "<<queue[i]<<endl;
        }
    }
}

void peek()
{
    if(front == -1 && rear == -1)
    {
        cout<<"Empty stack!!!";
    }
    else
    {
         cout<<"Element at the front: "<<queue[front]<<endl;
    }
}

int main()
{
    enqueue(2);
    enqueue(3);
    enqueue(4);
    display();
    peek();
    dequeue();
    peek();
    display();
}
