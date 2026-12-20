#include <iostream>
using namespace std;
int main()
{
    int n,k=1;
    cout<<"Enter the number of lines: ";
    cin>>n;
    for (int i=1;i<=n;i++)
    {
        for (int j=1;j<=n-i;j++)
        {
            cout<<" "; 
        }
        for(int j=1;j<=(2*i-1);j++) 
        {
        if(k==1)
        {
            k=0;
            cout<<k;
        }
        else
        {
            k=1;
            cout<<k;
        }
        }
        cout<<endl;
    }
    for(int i =n-1;i>=1;i--)
    {
        for(int j=1;j<=n-i;j++) 
        {
            cout<<" ";
        }
        for(int j=1;j<=(2*i-1);j++)
        {
            if(k==1){
            k=0;
            cout<<k;
        }
        else
        {
            k=1;
            cout<<k;
        }
        }
        
        cout<<endl;
    }
    return 0;
}