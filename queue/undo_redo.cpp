#include<iostream>
#include<stack>
#include<string>
using namespace std;
int main()
{
    stack<string> undoStack, redoStack;
    string currentState = "";

    int choice;
    string input;
    do
    {
        cout<<"\n----UNDO REDO MENU----\n";
        cout<<" |1. TYPE TEXT.      |\n";
        cout<<" |2. UNDO.           |\n";
        cout<<" |3. REDO.           |\n";
        cout<<" |4. DISPLAY.        |\n";
        cout<<" |5. EXIT.           |\n";
        cout<<"\n----------------------\n";
        cout<<"Enter your choice: ";
        cin>>choice;
        cin.ignore();

        switch(choice){
        case 1:
        cout<<"Enter text to append: ";
        getline(cin,input);
        undoStack.push(currentState);
        while(!redoStack.empty())redoStack.pop();
        currentState += input;
        cout<<"\nText added successufully...\n";
        break;

        case 2:
        if(!undoStack.empty())
        {
            redoStack.push(currentState);
            currentState = undoStack.top();
            undoStack.pop();
            cout<<"Undo done successfully...\n";
        }
        else
        {
            cout<<"Nothing to undo...\n";
        }   
        break;

        case 3:
        if(!redoStack.empty())
        {
            undoStack.push(currentState);
            currentState = redoStack.top();
            redoStack.pop();
            cout<<"Redo done successfully...\n";
        }
        else
        {
            cout<<"Nothing to redo...\n";
        }   
        break;

        case 4:
        cout<<"The current state: \n"<<currentState<<endl;
        break;

        case 5:
        cout<<"Thankyou for having me...\n";
        break;

        default:
        cout<<"Invalid input choice !!!";
        break;
        }
        
    } while(choice!=5);

    return 0;
}
