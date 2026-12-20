#include <iostream>
using namespace std;

class Result {
private:
    int marks;

public:
    // Constructor to initialize marks
    Result(int m) {
        marks = m;
    }

    // Declare friend function
    friend void Grade(Result r);
};

// Friend function to access private data and determine grade
void Grade(Result r) {
    if (r.marks > 70)
        cout << "Grade: Distinction" << endl;
    else if (r.marks > 60)
        cout << "Grade: First Class" << endl;
    else
        cout << "Grade: Second Class" << endl;
}

int main() {
    int m;

    cout << "Enter student marks: ";
    cin >> m;

    Result student(m);   // initialize using constructor
    Grade(student);      // call friend function

    return 0;
}