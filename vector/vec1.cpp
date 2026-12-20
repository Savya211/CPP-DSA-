#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector <int> vec;
    vec = {1,2,3,4,5};
    for (int i: vec) {
        cout << i << endl;
    } 
    return 0;
}