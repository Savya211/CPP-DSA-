// 1.2 : Create a class Student with student name and age as data members. Define functions to read and display the data members.

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    void readData() {
        cout << "Enter student name: ";
        getline(cin, name);
        cout << "Enter student age: ";
        cin >> age;
    }

    void displayData() const {
        cout << "Student Name: " << name << endl;
        cout << "Student Age: " << age << endl;
    }
};

int main() {
    Student student;

    cout << "Enter student details:" << endl;
    student.readData();

    cout << "\nDisplaying student details:" << endl;
    student.displayData();

    return 0;
}