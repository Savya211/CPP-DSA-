#include <iostream>
using namespace std;

int main() {
    int A, B, C;
    cout << "Enter 3 no. : ";
    cin >> A >> B >> C;
    int second = (A > B)
                    ? ((A < C) ? A : ((B > C) ? B : C))
                    : ((B < C) ? B : ((A > C) ? A : C));
                    cout << second;
                    return 0;
}