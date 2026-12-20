#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> vec;
    vec = {1,2,3};
    vector<int> nvec(vec); // Copying elements from vec to nvec
    vector<int> nvec2 = vec; // Another way to copy elements from vec to nvec2

    for (int i : nvec) {
        cout << i << endl;
    }
}