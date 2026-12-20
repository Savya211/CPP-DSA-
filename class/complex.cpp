#include<iostream>
using namespace std;

class complex{
    private:
        float r, i;

        public:
        void getdata () 
        {
            cout << "Enter real and imaginary parts: ";
            cin >> r >> i;
        }
        
        void putdata()
        {
            cout << "Complex number: " << r << " + " << i << "i" << endl;
        }

        bool operator == (complex c) {
            return (r == c.r && i == c.i);
        }
};

int main() {
    complex c1, c2;
    
    cout << "Complex number 1: ";
    c1.getdata();
    cout << "Complex number 2: ";
    c2.getdata();

    cout << "\nFirst complex number: ";
    c1.putdata();
    cout << "Second complex number: ";
    c2.putdata();

    if (c1 == c2)
        cout << "Complex numbers are equal" << endl;
    else
        cout << "Complex numbers are not equal" << endl;

    return 0;
}
