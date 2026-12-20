/* 5.1 : Create a class 'DISTANCE' with feet and inches as data members. 
Create member function to input distance, member function to output distance and member function to add two distance objects.
Write a main function to creat objects of DISTANCE class. 
Input two distances and output the sum. */

#include <iostream>
using namespace std;

class DISTANCE {
private:
    int feet;
    int inches;

public:
    void inputDistance() {
        cout << "Enter feet: ";
        cin >> feet;
        cout << "Enter inches: ";
        cin >> inches;
        normalize();
    }

    void outputDistance() const {
        cout << feet << " feet " << inches << " inches" << endl;
    }

    DISTANCE add(const DISTANCE& d) const {
        DISTANCE result;
        result.feet = feet + d.feet;
        result.inches = inches + d.inches;
        result.normalize();
        return result;
    }

private:
    void normalize() {
        if (inches >= 12) {
            feet += inches / 12;
            inches %= 12;
        }
    }
};

int main() {
    DISTANCE d1, d2, sum;

    cout << "Enter the first distance:" << endl;
    d1.inputDistance();

    cout << "Enter the second distance:" << endl;
    d2.inputDistance();

    sum = d1.add(d2);

    cout << "\nThe first distance is: ";
    d1.outputDistance();

    cout << "The second distance is: ";
    d2.outputDistance();

    cout << "The sum of the distances is: ";
    sum.outputDistance();

    return 0;
}