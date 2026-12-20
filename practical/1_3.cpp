// 1.3 : Create a String class that includes all the string-related function like length, copy, compare, concatenation, sub string search (without using inbuilt string functions)

#include <iostream>
using namespace std;

class String {
private:
    char str[100];

public:
    void readString() {
        cout << "Enter a string: ";
        cin >> str;
    }

    void displayString() const {
        cout << "String: " << str << endl;
    }

    int length() const {
        int len = 0;
        while (str[len] != '\0') {
            len++;
        }
        return len;
    }

    void copy(const char* source) {
        int i = 0;
        while (source[i] != '\0') {
            str[i] = source[i];
            i++;
        }
        str[i] = '\0';
    }

    int compare(const char* other) const {
        int i = 0;
        while (str[i] != '\0' && other[i] != '\0') {
            if (str[i] != other[i]) {
                return str[i] - other[i];
            }
            i++;
        }
        return str[i] - other[i];
    }

    void concatenate(const char* other) {
        int i = 0;
        while (str[i] != '\0') {
            i++;
        }
        int j = 0;
        while (other[j] != '\0') {
            str[i] = other[j];
            i++;
            j++;
        }
        str[i] = '\0';
    }
};

int main() {
    String s1, s2;
    char temp[100];

    cout << "Enter the first string:" << endl;
    s1.readString();

    cout << "\nLength of the string: " << s1.length() << endl;

    cout << "\nEnter a string to copy into the first string:" << endl;
    cin >> temp;
    s1.copy(temp);
    cout << "After copying, the first string is: ";
    s1.displayString();

    cout << "\nEnter a string to compare with the first string:" << endl;
    cin >> temp;
    int cmpResult = s1.compare(temp);
    if (cmpResult == 0) {
        cout << "The strings are equal." << endl;
    } else if (cmpResult > 0) {
        cout << "The first string is greater." << endl;
    } else {
        cout << "The first string is smaller." << endl;
    }

    cout << "\nEnter a string to concatenate with the first string:" << endl;
    cin >> temp;
    s1.concatenate(temp);
    cout << "After concatenation, the first string is: ";
    s1.displayString();

    return 0;
}