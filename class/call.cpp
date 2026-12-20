#include <iostream>
using namespace std;

void swap1(int x, int y){
    int temp = x;
    x = y;
    y = temp;
    cout << "After swapping: x = " << x << ", y = " << y << endl;
}

void swap2(int* x, int* y){
    int temp = *x;
    *x = *y;
    *y = temp;
    cout << "After swapping: x = " << *x << ", y = " << *y << endl;
}

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    
    cout << "\nfor CALL BY VALUE press 1 ==> ";
    cout << "for CALL BY REFERENCE press 2 ==> "; 
    int n;
    cin >> n;
    if (n == 1) {
        swap1(a, b);
        cout << "After calling swap1: a = " << a << ", b = " << b << endl;
    } else if (n == 2) {
        swap2(&a, &b);
        cout << "After calling swap2: a = " << a << ", b = " << b << endl;
    } else {
        cout << "Invalid input" << endl;
    }
    return 0;
}