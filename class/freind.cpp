#include<iostream>
using namespace std;

class box{
private:
    int length;

public:
    box(int l) : length(l) {}

    friend void showlength(box b);
};

void showlength(box b){
    cout << "Length: " << b.length << endl;
}

int main() {
    int n;
    cout << "Enter length of the box: ";
    cin >> n;

    box b(n); 
    showlength(b);
    return 0;
}