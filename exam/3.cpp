#include <iostream>
using namespace std;

class rectangle {

    int length, width;

    public: 
    rectangle() {      // Default constructor
        length = 0;
        width = 0;
    }

    rectangle(int l, int w) {  // Parameterized constructor
        length = l;
        width = w;
    }

    rectangle(const rectangle &r) {  // Copy constructor
        length = r.length;
        width = r.width;
    }

};

int main() {
    rectangle r1;  // Calls default constructor
    rectangle r2(10, 20);  // Calls parameterized constructor
    rectangle r3(r2);  // Calls copy constructor

    cout << "Rectangle objects created successfully." << endl;

    return 0;
}
