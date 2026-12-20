#include<iostream>
#include<cmath>
using namespace std;
int fact(int n){
    int factorial=1;
    for(int i=2;i<=n;i++){
        factorial*=i;
    } return factorial;
} 
int main(){
    int n;
    cout<<"enter number of lines you want to print: ";
    cin>>n;
    
    for(int i=0;i<n;i++){
        for(int k=0;k<=n-i-1;k++){
            cout<<" ";
        }
        for(int j=0;j<=i;j++){
            cout<<fact(i)/(fact(j)*fact(i-j))<<" ";
        }  
        cout<<endl;
    } 
    return 0;
}