#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;
    cout<<"enter your number: ";
    cin>>n;
    int sum=0;
    int ogn=n;
    while(n>0){
        int lastdigit=n%10;
        sum+=lastdigit*lastdigit*lastdigit;
        n=n/10;
    }
        if(ogn==sum){
            cout<<"it is an armstrong number"<<endl;
        } else{
            cout<<"it is not an armstrong number"<<endl;
        }
    
    cout<<"your armstrong value is: \n"<<sum<<endl;
}