#include <iostream>
#include <cstring>

using namespace std;

class String {
private:
    char* str;
    int size;

public:
    String(const char* s = "") {
        size = 0;
        while (s[size] != '\0') {
            size++;
        }
        str = new char[size + 1];
        for (int i = 0; i < size; i++) {
            str[i] = s[i];
        }
        str[size] = '\0';
    }

    ~String() {
        delete[] str;
    }

    int length() const {
        int len = 0;
        while (str[len] != '\0') {
            len++;
        }
        return len;
    }

    void copy(const String& source) {
        delete[] str;
        size = source.size;
        str = new char[size + 1];
        for (int i = 0; i < size; i++) {
            str[i] = source.str[i];
        }
        str[size] = '\0';
    }

    int compare(const String& other) const {
        int i = 0;
        while (str[i] != '\0' && other.str[i] != '\0') {
            if (str[i] != other.str[i]) {
                return str[i] - other.str[i];
            }
            i++;
        }
        return str[i] - other.str[i];
    }

    void concatenate(const String& other) {
        int newSize = size + other.size;
        char* newStr = new char[newSize + 1];
        for (int i = 0; i < size; i++) {
            newStr[i] = str[i];
        }
        for (int i = 0; i < other.size; i++) {
            newStr[size + i] = other.str[i];
        }
        newStr[newSize] = '\0';
        delete[] str;
        str = newStr;
        size = newSize;
    }

    int substring(const String& sub) const {
        for (int i = 0; i <= size - sub.size; i++) {
            int j = 0;
            while (j < sub.size && str[i + j] == sub.str[j]) {
                j++;
            }
            if (j == sub.size) {
                return i;
            }
        }
        return -1;
    }

    void display() const {
        cout << str << endl;
    }
};

int main() {
    String s1("Hello");
    String s2("World");
    String s3("lo");

    cout << "Length of s1: " << s1.length() << endl;

    s2.copy(s1);
    cout << "s2 after copy: ";
    s2.display();

    cout << "Comparison of s1 and s2: " << s1.compare(s2) << endl;

    s1.concatenate(s2);
    cout << "s1 after concatenation: ";
    s1.display();

    cout << "Substring search of 'lo' in s1: " << s1.substring(s3) << endl;

    return 0;
}