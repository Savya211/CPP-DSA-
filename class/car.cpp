#include<iostream>
using namespace std;

class truck;
class car{
    private:
    string model;
    float speed;

    public:
    void getdata() {

        cout << "Enter model: ";
        cin >> model;

        cout << "Enter speed: ";
        cin >> speed;
    }

    void display() {
        cout << "Model: " << model << endl;
        cout << "Speed: " << speed << endl;
    }

    friend float compare(car c, truck t);
};

class truck{
    private:
    string model;
    float speed;

    public:
    void getdata() {
            
            cout << "Enter model: ";
            cin >> model;
    
            cout << "Enter speed: ";
            cin >> speed;
        }
        void display() {
            cout << "Model: " << model << endl;
            cout << "Speed: " << speed << endl;
        }

        friend float compare(car c, truck t);
};

float compare(car c, truck t) {
    cout << "\nComparing speed of car and truck: " << endl;

    if(c.speed > t.speed){
        cout << c.model << " is faster with speed" << c.speed << endl;
        return c.speed;
    }
    else if(t.speed > c.speed){
        cout << t.model << " is faster with speed" << t.speed << endl;
        return t.speed;
    }
    else{
        cout << "Both have same speed" << endl;
        return c.speed;
    }

}

int main() {
    car c1;
    truck t1;

    cout << "Enter car details: " << endl;
    c1.getdata();
    cout << "Enter truck details: " << endl;
    t1.getdata();
    
    c1.display();
    t1.display();
    
    compare(c1, t1);
    
    return 0;
}