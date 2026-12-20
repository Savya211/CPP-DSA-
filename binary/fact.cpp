#include<iostream>
using namespace std;
int main(){
    int n,i,j;
    float sum=1,fact;
    cout<<"enter any number";
    cin>>n;
    for(i=2;i<=n;i++){
        fact=1;
        for(j=1;j<=i;j++){
            fact*=j;
        }
        sum+=1/fact;
    }
    cout<<sum<<endl;
    return 0;
}