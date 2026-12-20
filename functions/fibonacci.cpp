#include<iostream>
using namespace std;
void(fib(int n)){
int n1=0;
int n2=1;
int nt;
for(int i=1;i<=n;i++){
    cout<<n1<<endl;
    nt=n1+n2;
    n1=n2;
    n2=nt;
} return;
}
int main(){
    int n;
    cout<<"enter any number: ";
    cin>>n;
    fib(n);
    return 0;
}