#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int age;
    void getdata(string n, int a){
        name=n;
        age=a;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
int main(){
    string n;
    int a;
    cout<<"Enter name and age of student: "<<endl;
    cin>>n>>a;
    student s;
    s.getdata(n,a);
    s.display();
    return 0;
}