#include<iostream>
using namespace std;
int main(){
   char alpha='a';
    int n;
    cout<<"number of lines you want to print: ";
    cin>>n;
    for(int i=1;i<=n;i++){
         
        for(int j=1;j<=i;j++){
            cout<<alpha;
            alpha++;
        } 
         
        cout<<endl;
    } return 0;
}