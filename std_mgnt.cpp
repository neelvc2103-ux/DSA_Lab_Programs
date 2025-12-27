#include<iostream>
#include<vector>
using namespace std;
class student
{ 
    public:
    vector<string> names;
    int n;
    void get_data()
    {
        cout<<"Enter the number of students:"<<endl;  
        cin>>n;
        cin.ignore();  //clear buffer
        for(int i=0; i<n; i++)
        {
        string name;
        cout<<"Enter your name: "<<i+1<<":"<< endl;
        getline(cin,name);
        names.push_back(name);  //stores each student's name in memory — not just overwrite it like before.
        }
    }   

    void display()
    {
        for(int i=0; i<n; i++)
        {
        cout<<i+1<<". "<<names[i]<< endl;
        }
    }

    void Delete();
};

int main()
{
    student s1;
    s1.get_data();
    s1.display();
    return 0;
}