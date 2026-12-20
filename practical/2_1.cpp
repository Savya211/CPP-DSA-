// 2.1 : Write a program to find the largest of three integers using a swap function. The function accepts integer arguments by reference

#include <iostream>
using namespace std;

void swapIfGreater(int& a, int& b) {
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }
}

int main() {
    int num1, num2, num3;

    cout << "Enter three integers: ";
    cin >> num1 >> num2 >> num3;

    swapIfGreater(num1, num2);
    swapIfGreater(num1, num3);
    swapIfGreater(num2, num3);

    cout << "The largest number is: " << num3 << endl;

    return 0;
}