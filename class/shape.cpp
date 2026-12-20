//2.2 Design classes named Triangle, Square, and Circle.
// Make the different function in each class to find area of particular shape. 

#include<iostream>
#include<cmath>
using namespace std;

class triangle
{
    private: 
    float a, b, c;
    public: 
    void getdata()
    {
        cout << "Enter first side of triangle: ";
        cin >> a;
        cout << "Enter second side of triangle: ";
        cin >> b;
        cout << "Enter third side of triangle: ";
        cin >> c;
    }
    float area();
};

class square
{
    private: 
    float l;
    public:
    void getdata()
    {
        cout << "Enter side of square: ";
        cin >> l;
    }
    float area();
};

class circle
{
    private:
    float r;
    public:
    void getdata()
    {
        cout << "Enter radius of circle: ";
        cin >> r;
    }
    float area();
};

float triangle::area()
{
    float s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

float square::area()
{
 
    return l * l;
}

float circle::area()
{
    return 3.14 * r * r;
}

int main()
{
    triangle t;
    square s;
    circle c;
    t.getdata();
    s.getdata();
    c.getdata();
    cout << "Area of triangle: " << t.area() << endl;
    cout << "Area of square: " << s.area() << endl;
    cout << "Area of circle: " << c.area() << endl;
    return 0;
}
