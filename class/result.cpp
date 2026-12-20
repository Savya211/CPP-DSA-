#include<iostream>
using namespace std;

class Result {
    private:
    int marks;

    public:
    Result(int m) {
        marks = m;
    }

    friend void Grade(Result r );
};

void Grade(Result r) {
    if(r.marks >= 80) {
        cout << "Grade: A" << endl;
    } else if(r.marks >= 70) {
        cout << "Grade: B" << endl;
    } else if(r.marks >= 60) {
        cout << "Grade: C" << endl;
    } else {
        cout << "Grade: F" << endl;
    }
}

int main() {
    int marks;
    cout << "Enter marks: ";
    cin >> marks;

    Result r(marks);

    Grade(r);

    return 0;
}