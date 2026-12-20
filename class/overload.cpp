#include<iostream>
using namespace std;

int mult(int x, int y){
    return x * y;
}

int mult(float x, float y){
    return x * y;
}

int mult(int a, int b, int c){
    return a * b * c;
}

int main() {
    int x, y, a, b, c;
    float m, n;

    cout << "Enter two integers: ";
    cin >> x >> y;
    cout << "Product of integers: " << mult(x, y) << endl;

    cout << "Enter two floats: ";
    cin >> m >> n;
    cout << "Product of floats: " << mult(m, n) << endl;

    cout << "Enter three integers: ";
    cin >> a >> b >> c;
    cout << "Product of three integers: " << mult(a, b, c) << endl;

    return 0;
}