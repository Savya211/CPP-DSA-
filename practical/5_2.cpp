/* 5.2 : Write a function that creates a vector of user given size M using new operator.
Demonstrate the use of the function. */

#include <iostream>
using namespace std;

void createVector() {
    int size;
    cout << "Enter the size of the vector: ";
    cin >> size;

    int* vector = new int[size];

    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> vector[i];
    }

    cout << "The elements of the vector are:" << endl;
    for (int i = 0; i < size; i++) {
        cout << vector[i] << " ";
    }
    cout << endl;

    delete[] vector;
}

int main() {
    createVector();
    return 0;
}
