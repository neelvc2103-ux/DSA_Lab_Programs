#include<iostream>
using namespace std;
int main()
{
    int arr[100] ,i, n, choice ;
    
    cout<<"Enter the number of elements: "<<endl;
    cin>>n;
    cout<<"Enter elements: "<<endl;
    for(i = 0; i < n; i++)
    {
        cout<<"Elements "<<i+1<<":"<<endl;
        cin>>arr[i];
    }
    do 
    {
        cout<<"\n|----MENU----|\n";
        cout<<"1. Display array.\n";
        cout<<"2. Sum of elements.\n";
        cout<<"3. Subctract all the elements (l to r)\n";
        cout<<"4. Multiply all the elements\n";
        cout<<"5. Average\n";
        cout<<"6. Maximum\n";
        cout<<"7. Minimum\n";
        cout<<"8. Insert at desired position\n";
        cout<<"9. Delet from the desired position\n";
        cout<<"10. EXIT\n";
        cout<<"11. Search an element\n";
        cout<<"12. Sort the array (Ascending)\n";
        cout<<"13. Sort the array (Descending)\n";
        cout<<"Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
            cout<<"Array: ";
            for(i=0;i<n;i++)
            {
                cout<<arr[i]<<" ";
            }
            cout<<endl;
            break;
            }

            case 2:
            {
            int sum =0;
            for(i=0;i<n;i++)
            {
            sum += arr[i];
            }
            cout<<"Sum of all the given elements of array: "<<sum << endl;
            break;
            } 

            case 3:
            {
            int sub = arr[0];
            for(i=1;i<n;i++)
            {
            sub -= arr[i];
            }
            cout<<"Subctration of all the given elements of array: "<<sub << endl;
            break;
            }

            case 4:
            {
            int mul =1;
            for(i=0;i<n;i++)
            {
            mul *= arr[i];
            }
            cout<<"Product of all the given elements of array: "<<mul << endl;
            break;
             }

            case 5:
            {
            int sum =0;
            float avg=0;
            for(i=0;i<n;i++)
            {
            sum += arr[i];
            avg = (float)sum/n;
            }
            cout<<"Average of all the given elements of array: "<<avg << endl;
            break;
            }

            case 6:
            {
            int max = arr[0];
            for(i=1;i<n;i++)
            {
                if(arr[i] > max)
                {
                    max = arr[i];
                }
            }
            cout<<"Maximum among all " <<n<<"entries are "<<max<<endl;
            break;
            }

            case 7:
            {
            int min = arr[0];
            for(i=1;i<n;i++)
            {
                if(arr[i] < min)
                {
                    min = arr[i];
                }
            }
            cout<<"Minimum among all " <<n<<"entries are "<<min<<endl;
            break;
            }
            
            case 8:
            {
            int pos, val;
            if(n>=100)
            {
                cout<<"Array is full !!!"<<endl;
                 break;
            }
            cout<<"Enter the position to insert an element (0 to"<<n<<"): "<<endl;
            cin>>pos;
            cout<<"Enter the value: "<<endl;
            cin>>val;
            if(pos <0 || pos>n)
            {
                cout<<"Value out of scope...";
            }
            else
            {
                for(i=n;i>pos;i--)
                {
                    arr[i] = arr[i-1];
                }
                arr[pos]=val;
                n++;
                cout<<"Value inserted successfully"<<endl;
            }
            break;
            }

            case 9:
            {
            int pos;
            cout<<"Enter the position to delete an element (0 to"<<n-1<<"): "<<endl;
            cin>>pos;
            if(pos <0 || pos>=n)
            {
                cout<<"Value out of scope...";
            }
            else
            {
                for(i=pos ;i<n-1;i++)
                {
                    arr[i] = arr[i+1];
                }
                n--;
                cout<<"Value deleted successfully"<<endl;
            }
            break;
            }

            case 10:
            {
            cout<<"Exiting the program... Thank you for having me...\n";
            return 0;
            }

            case 11:
            {
            int key, found = 0;
            cout << "Enter the element to search: ";
            cin >> key;
            for(i = 0; i < n; i++)
            {
             if(arr[i] == key)
            {
              cout << " Element found at index: " << i << endl;
              found = 1;
              break;
            }
             }
             if(!found)
               {
                   cout << " Element not found.\n";
               }
              break;
            }

            case 12:
{
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - i - 1; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    cout << " Array sorted in ascending order.\n";
    break;
}


case 13:
{
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - i - 1; j++)
        {
            if(arr[j] < arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    cout << " Array sorted in descending order.\n";
    break;
}



            default:
            cout<<"Invalid choice!!!";
        }
    } 
    while (choice !=10);
    return 0;
}