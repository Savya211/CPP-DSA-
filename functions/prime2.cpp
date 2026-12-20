#include<iostream>
#include<cmath>
using namespace std;
bool isprime(int n)
{
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0)
            return false;   
    }
    return true;
} 
int main()
{

    int a,b;
    cout<<"enter 1st number: ";
    cin>>a;
    cout<<"enter 2nd number: ";
    cin>>b;
    cout<<"prime number between the two numbers are: \n";
    for(int i=a;i<=b;i++)
    {
        if(i==1) {
            cout<<"1 is nither prime nor composite";
        }
        else  if(isprime(i)){
            cout<<i<<endl;
        } 
    }    
    return 0;
}
