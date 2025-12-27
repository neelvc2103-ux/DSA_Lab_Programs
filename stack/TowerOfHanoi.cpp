#include<iostream>
using namespace std;
void towofhan(int n, char scr, char aux, char dest, int &step)
{
    if(n==1)
    {
        step++;
        cout<<"Step "<<step<<":"<<" Move disk 1 from "<<scr<<" to "<<dest<<endl;
        return;
    }
    towofhan(n-1,scr,dest,aux,step);
    step++;
    cout<<"Step "<<step<<":"<<" Move disk "<<n<< " from "<<scr<<" to "<<dest<<endl;
    towofhan(n-1,aux,scr,dest,step);
}
int main()
{
    int n,step=0;
    cout<<"Enter te number of disks :";
    cin>>n;
    towofhan(n,'A','B','C',step);
    cout<<"\nTotal steps: "<<step<<endl;
    return 0; 
}