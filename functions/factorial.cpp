#include<iostream>
#include<cmath>
using namespace std;
int fact(int n){
int factorial=1;
    for(int i=2;i<=n;i++){
        factorial=factorial*i;
  } return factorial;
}
int main(){
    int n;
    cout<<"enter any number: ";
    cin>>n;
    int ans=fact(n);
    cout<<"your factorial number is: "<<ans<<endl;
    return 0;
}