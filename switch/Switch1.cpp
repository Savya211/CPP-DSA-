#include<iostream>
using namespace std;
int main ()
{
    int button;
    cout<<"Input a character: ";
     cin>>button;
    switch(button)
    {
        case 1:
        cout<<"Hello"<<endl;
        break;
        case 2:
        cout<<"namaste"<<endl;
        break;
        case 3:
        cout<<"hola"<<endl;
        break;
        default:
        cout<<"I am still learning more"<<endl;
    } 

    return 0;
}