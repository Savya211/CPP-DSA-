//5.2 Write a function that creates a vector of user given size M using new operator. Demonstrate the use of the function.

#include <iostream>
using namespace std;

void createAndDisplayVector(int M) {
    
    int* vector = new int[M];

    cout << "Enter " << M << " elements for the vector:" << endl;
    for (int i = 0; i < M; i++) {
        cin >> vector[i];
    }

    cout << "The elements of the vector are:" << endl;
    for (int i = 0; i < M; i++) {
        cout << vector[i] << " ";
    }
    cout << endl;

    delete[] vector;
}

int main() {
    int M;
    cout << "Enter the size of the vector: ";
    cin >> M;

    createAndDisplayVector(M);

    return 0;
}

