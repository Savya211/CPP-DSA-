#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;
    cout<<"enter any number: ";
    cin>>n;
    int count=0;
    int i;
    for(i=1;i<=n;i++)
    {
        if(n%i==0)
      count++;
    } if(count==2){
        cout<<"it is prime number"<<endl;
    } else{
        cout<<"it is composite number"<<endl;
    }
    return 0;
}