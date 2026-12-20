#include<iostream>
using namespace std;
int main()
{
    float n1, n2;
    cout<<"enter first number: ";
    cin>>n1;
    cout<<"enter second number: ";
    cin>>n2;
    char op;
    cout<<"enter an operation: ";
    cin>>op;
    switch (op)
  {  
    case '+':
    cout<<"your additon is: ";
    cout<<n1+n2<<endl;
        break;
    case '-':
    cout<<"your subtraction is: ";
    cout<<n1-n2<<endl;
    break;
    case '*':
    cout<<"your multiplication is: ";
    cout<< n1*n2 <<endl;
    break;
    case '/':
    cout<<"your division is: ";
    cout<<n1/n2<<endl;
    case'%':
    cout<<"your percentage is: "; 
    cout<<n1/n2*100<<endl;
    break;
    default:
    cout<<"enter another operater"<<endl;
        break;
 }
    return 0;
}