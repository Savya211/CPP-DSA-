/* 3.1 : Write a program to create a Constructor to allocate memory dynamically and 
read value. Create a Display function to display the string. Create a Destructor
function to free allocated memory */

#include <iostream>
#include <cstring>
using namespace std;

class String {
private:
    char* str;

public:
    String(const char* s) {
        str = new char[strlen(s) + 1];
        strcpy(str, s);
    }

    void display() const {
        cout << "String: " << str << endl;
    }

    ~String() {
        delete[] str;
    }
};

int main() {
    char temp[100];

    cout << "Enter a string: ";
    cin.getline(temp, 100);

    String s(temp);

    cout << "The string is: ";
    s.display();

    return 0;
}