#include<iostream>
using namespace std;

inline int cube(int n){
    return n*n*n;
}

int main(){
    int n;
    cout << "Enter an integer: ";
    cin >> n;
    cout << "Cube of " << n << " is " << cube(n) << endl;
    return 0;
}
