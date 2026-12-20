//5.1 Create a class 'DISTANCE' with feet and inches as data members.
//Create member function to input distance, member function to output distance and member function to add two distance objects.
// Write a main function to create objects of DISTANCE class. Input two distances and output the sum.

#include <iostream>
using namespace std;

class DISTANCE{
    private:
    int feet;
    int inches;
    public:

    void input(){
        cout<<"Enter feet: ";
        cin>>feet;
        cout<<"Enter inches: ";
        cin>>inches;
    }
    
    void print_distance(){
        cout<<feet<<" feet and "<<inches<<" inches.\n";
    }

    void add_distance(DISTANCE d1, DISTANCE d2){
        inches = d1.inches + d2.inches;
        feet = d1.feet + d2.feet + inches/12;
        inches = inches%12;
    }
};

int main() {
    DISTANCE d1, d2, d3;
    d1.input();
    d1.print_distance();
    d2.input();
    d2.print_distance();
    d3.add_distance(d1, d2);
    d3.print_distance();
    return 0;
}