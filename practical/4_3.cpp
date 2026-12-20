/* 4.3 : Create a program to convert temperature in Fahrenheit to Celsius and display,
using class */

#include <iostream>
using namespace std;

class Temperature {
private:
    double fahrenheit;

public:
    void setFahrenheit(double f) {
        fahrenheit = f;
    }

    double toCelsius() const {
        return (fahrenheit - 32) * 5.0 / 9.0;
    }

    void display() const {
        cout << "Temperature in Fahrenheit: " << fahrenheit << "°F" << endl;
        cout << "Temperature in Celsius: " << toCelsius() << "°C" << endl;
    }
};

int main() {
    Temperature temp;
    double fahrenheit;

    cout << "Enter temperature in Fahrenheit: ";
    cin >> fahrenheit;

    temp.setFahrenheit(fahrenheit);
    temp.display();

    return 0;
}