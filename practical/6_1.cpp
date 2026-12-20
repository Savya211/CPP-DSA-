/* 6.1 : Write a program to implement function overloading in order to compute
power(m,n) where, (1) m is double and n is int (2) m and n are int */

#include <iostream>
#include <cmath>
using namespace std;

class PowerCalculator {
public:
    double power(double m, int n) {
        return pow(m, n);
    }

    int power(int m, int n) {
        int result = 1;
        for (int i = 0; i < n; i++) {
            result *= m;
        }
        return result;
    }
};

int main() {
    PowerCalculator pc;
    int choice;

    cout << "Choose the type of power calculation:\n";
    cout << "1. m is double, n is int\n";
    cout << "2. m and n are int\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        double m;
        int n;
        cout << "Enter m (double): ";
        cin >> m;
        cout << "Enter n (int): ";
        cin >> n;
        cout << "Result: " << pc.power(m, n) << endl;
    } else if (choice == 2) {
        int m, n;
        cout << "Enter m (int): ";
        cin >> m;
        cout << "Enter n (int): ";
        cin >> n;
        cout << "Result: " << pc.power(m, n) << endl;
    } else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}