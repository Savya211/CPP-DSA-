#include <iostream>
using namespace std;

class Pattern {
private:
    int size;
public:
    Pattern(int s) { size = s; }

    void hourglass() {
        for (int i = size; i >= 1; i--) {
            for (int j = 1; j <= size - i; j++)
                cout << "  ";
            for (int j = i; j >= 1; j--)
                cout << j << " ";
            for (int j = 2; j <= i; j++)
                cout << j << " ";
            cout << endl;
        }
        for (int i = 2; i <= size; i++) {
            for (int j = 1; j <= size - i; j++)
                cout << "  ";
            for (int j = i; j >= 1; j--)
                cout << j << " ";
            for (int j = 2; j <= i; j++)
                cout << j << " ";
            cout << endl;
        }
    }
};

int main() {
    int n;
    cout << "Enter the value of N: ";
    cin >> n;
    Pattern p(n);
    p.hourglass();
    return 0;
}