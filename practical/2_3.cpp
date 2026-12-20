// 2.3 : Create a class with string pointer as data member and member functions

#include <iostream>
#include <cstring>
using namespace std;

class String {
private:
    char* str;

public:
    String() : str(nullptr) {}

    void setString(const char* s) {
        delete[] str;
        str = new char[strlen(s) + 1];
        strcpy(str, s);
    }

    void displayString() const {
        cout << (str ? str : "String is empty.") << endl;
    }

    ~String() {
        delete[] str;
    }
};

int main() {
    String s1;
    char temp[100];

    cout << "Enter a string: ";
    cin.getline(temp, 100);
    s1.setString(temp);

    cout << "The string is: ";
    s1.displayString();

    return 0;
}