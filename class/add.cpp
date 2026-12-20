#include<iostream>
using namespace std;

int add(int a, int b){
    return a + b;
}

float add(float a, float b){
    return a + b;
}

int main() {
    int n, m;
    float r, s;

    cout << "Enter two integers: ";
    cin >> n >> m;
    cout << "Sum of integers: " << add(n, m) << endl;

    cout << "Enter two floats: ";
    cin >> r >> s;
    cout << "Sum of floats: " << add(r, s) << endl;
    return 0;
}