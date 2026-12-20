#include<iostream>
using namespace std;

class machine{
    private:
    int modelnumber;

    public:
    machine(int model) {
        modelnumber = model;
        cout << "Machine object created with model: " << modelnumber << endl;
    }

    machine(const machine &oldmachine) {
        modelnumber = oldmachine.modelnumber;
        cout << "Machine object copied from model: " << modelnumber << endl;
    }

    void show() {
        cout << "Model number: " << modelnumber << endl;
    }
};

int main() {
    machine m1(101);
    machine m2 = m1;
    
    m1.show();
    m2.show();
    return 0;
}