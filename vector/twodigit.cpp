#include <iostream>
using namespace std;

int main() {
    cout << "Enter any number to shuffle" << endl;
    int s;
    cin >> s;

    int n = ((s % 9 + 1) * 10) + 9;
    cout << "Generated number : " << n << endl;
    return 0;
}