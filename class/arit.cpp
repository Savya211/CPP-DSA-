#include<iostream>
using namespace std;
class arit{
    public:
    int add(int a, int b){
        return a + b;
    }
    int sub(int a, int b){
        return a - b;
    }
    int mult(int a, int b){
        return a * b;
    }
    int div(int a, int b){
        return a / b;
    }
        };
int main() {
    int x, y;
    cout<<"Enter first value: ";
    cin>>x;
    cout<<"Enter second value: ";
    cin>>y;
    arit ar;
    cout<<"Addition is: "<<ar.add(x, y);
    cout<<"Subtraction is: "<<ar.sub(x, y);
    cout<<"multiplication is: "<<ar.mult(x, y);
     cout<<"division is: "<<ar.div(x, y);
    return 0;
}