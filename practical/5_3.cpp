/* 5.3 : Write a program to swap two numbers by both call by value and call by
reference mechanism, using two functions swap_value and swap_reference
respectively, by getting the choice from the user and executing the user’s
choice by switch-case */

#include <iostream>
using namespace std;

void swap_value(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "After swapping (call by value): a = " << a << ", b = " << b << endl;
}

void swap_reference(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "After swapping (call by reference): a = " << a << ", b = " << b << endl;
}

int main() {
    int a, b, choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Choose swapping method:\n";
    cout << "1. Call by Value\n";
    cout << "2. Call by Reference\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            swap_value(a, b);
            cout << "Original values after call by value: a = " << a << ", b = " << b << endl;
            break;
        case 2:
            swap_reference(a, b);
            cout << "Original values after call by reference: a = " << a << ", b = " << b << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}