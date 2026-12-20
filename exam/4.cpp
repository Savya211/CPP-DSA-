#include <iostream>
using namespace std;

class reactangle {

    int l, b;

    public:
    reactangle() {  // Default constructor
        l = 0;
        b = 0;
    }

    ~reactangle() {  // Destructor
        cout << "Destructor called for reactangle with length " << l << " and breadth " << b << endl;
    }
};

int main() {

    reactangle r1;  // Calls default constructor
    reactangle r2;  // Calls default constructor

    cout << "Reactangle objects created successfully." << endl;

    return 0;
}