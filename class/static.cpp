#include<iostream>
using namespace std;

class entity 
{
    public:
    static int x, y;

    static void print()
    {
        cout << x << ", " << y << endl;
    }
};
int entity :: x;
int entity :: y;

int main()
{
    entity e;
    entity :: x = 2;
    entity :: y = 3;

    entity e1;
    entity :: x = 5;
    entity :: y = 8;

    e.print();
    e1.print();
    cin.get();
}