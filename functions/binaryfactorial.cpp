#include<iostream>
#include<cmath>.
using namespace std;
int fact(int n){
    int factorial=1;
    for(int i=2;i<=n;i++){
        factorial*=i;
    } return factorial;
}
int main(){
    int n,r;
    cout<<"enter any number: ";
    cin>>n;
    cout<<"enter any r :";
    cin>>r;
    int ans=fact(n)/(fact(r)*fact(n-r));
    cout<<"your binary factorial is: "<<ans<<endl;
    return 0;
}