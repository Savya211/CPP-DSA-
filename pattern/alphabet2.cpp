#include<iostream>
using namespace std;
int main(){
   
    int n;
    cout<<"number of lines you want to print: ";
    cin>>n;
    for(int i=1;i<=n;i++){
         char alpha='a';
        for(int j=1;j<=i;j++){
            cout<<alpha;
            alpha++;
        } 
         
        cout<<endl;
    } return 0;
}