#include<iostream>
using namespace std;

class point{
    private:
    int x, y;

    public:
    point(int x1, int y1) {
        x = x1;
        y = y1;
    }

    point operator+() {
        return point(x + 10, y + 10);
    }

    void display() {
        cout << "point: (" << x << ", " << y << ")" << endl;
    }
};

int main() {
    int a, b;
    cout << "Enter two integers: "; 
    cin >> a >> b;

    point p1(a, b);
    cout << "Original: " << endl;
    p1.display();

    point p2 = +p1;
    cout << "After overloading: " << endl;
    p2.display();

    return 0;
}