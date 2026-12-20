// 2.2 : Design classes named Triangle, Square, and Circle. Make the different function in each class to find area of particular shape.

#include <iostream>
#include <cmath>
using namespace std;

class Triangle {
private:
    double base, height;

public:
    void setDimensions(double b, double h) {
        base = b;
        height = h;
    }

    double calculateArea() const {
        return 0.5 * base * height;
    }
};

class Square {
private:
    double side;

public:
    void setSide(double s) {
        side = s;
    }

    double calculateArea() const {
        return side * side;
    }
};

class Circle {
private:
    double radius;

public:
    void setRadius(double r) {
        radius = r;
    }

    double calculateArea() const {
        return M_PI * radius * radius;
    }
};

int main() {
    Triangle triangle;
    Square square;
    Circle circle;

    double base, height, side, radius;

    cout << "Enter base and height of the triangle: ";
    cin >> base >> height;
    triangle.setDimensions(base, height);
    cout << "Area of the triangle: " << triangle.calculateArea() << endl;

    cout << "Enter side of the square: ";
    cin >> side;
    square.setSide(side);
    cout << "Area of the square: " << square.calculateArea() << endl;

    cout << "Enter radius of the circle: ";
    cin >> radius;
    circle.setRadius(radius);
    cout << "Area of the circle: " << circle.calculateArea() << endl;

    return 0;
}