#include <iostream>
using namespace std;

class Box {
private:
    double length, breadth, height;

public:
    Box() {
        double a, b, c;
        cout << "Enter Length: ";
        cin >> a;
        cout << "Enter Breadth: ";
        cin >> b;
        cout << "Enter Height: ";
        cin >> c;

        length = a;
        breadth = b;
        height = c;
    }

    Box(double l, double b, double h) {
        length = l;
        breadth = b;
        height = h;
    }

    double volume() {
        return length * breadth * height;
    }
};

int main() {
    double x, y, z;
    cout << "Enter Length: ";
    cin >> x;
    cout << "Enter Breadth: ";
    cin >> y;
    cout << "Enter Height: ";
    cin >> z;

    
    Box box1; // Default constructor
    Box box2(x, y, z); // Parameterized constructor
    
    cout << "Volume of box1 (default): " << box1.volume() << endl;
    cout << "Volume of box2 (parameterized): " << box2.volume() << endl;

    return 0;
}