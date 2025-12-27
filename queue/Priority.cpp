#include<iostream>
using namespace std;
const int N = 10;
struct item
{
    int value;
    int priority;
};

class PriorityQueue
{
    item pq[N];
    int n;

    public:
    PriorityQueue()
    {
        n = 0;
    }

    void Insert(int value, int priority)
    {
        if(n==N)
        {
            cout<<"Overflow!!!";
            return;
        }
        pq[n].value = value;
        pq[n].priority = priority;      
        n++;
        cout << "Inserted: " << value << " with priority " << priority << endl;
    }

    void Delete()
    {
        if(n==0)
        {
            cout<<"Underflow!!!";
            return;
        }
        int highest = 0;
        for(int i=1;i<n;i++)
        {
            if(pq[i].priority > pq[highest].priority)
            {
                highest=i;
            }
        }    
        cout << "Deleted: " << pq[highest].value << " (priority: " << pq[highest].priority << ")\n";
        for(int i=highest;i<n-1;i++)
        {
            pq[i]=pq[i+1];
        }
        n--;
    }

    void Display()
    {
         if(n==0)
        {
            cout<<"Queue is Empty!!!";
            return;
        }
        for(int i=0;i<n;i++)
        {
            cout << pq[i].value << " (priority: " << pq[i].priority << ")\n";
        }
    }
};
int main()
{
    PriorityQueue PQ;
    int choice,val,pr;
    do {
        cout << "\n--- Priority Queue Menu ---\n";
        cout << "1. Insert\n2. Delete\n3. Display\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: "; cin >> val;
            cout << "Enter priority: "; cin >> pr;
            PQ.Insert(val, pr);
            break;
        case 2:
            PQ.Delete();
            break;
        case 3:
            PQ.Display();
            break;
        case 4:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}