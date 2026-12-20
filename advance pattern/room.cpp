#include<iostream>
using namespace std;
class room{
    public:
    int length;
    int breadth;
    int getdata(int l, int b){
        length=l;
        breadth=b;
    }
    int area(){
        return length*breadth;
    }
};
int main(){
    int l,b;
    cout<<"Enter length and breadth of room: "<<endl;
    cin>>l>>b;
    room r;
    r.getdata(l,b);
    cout<<"Area of room is: "<<r.area();
    return 0;
} 