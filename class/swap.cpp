//2.1 Write a program to find the largest of three integers using a swap function. The function accepts integer arguments by reference.

#include<iostream>
using namespace std;

int biggest_number(int a, int b, int c){
    int biggest;
    
    if( a > b && a > c){
        biggest = a;
    }
    else if( b > a && b > c){
        biggest = b;
    }
    else{
        biggest = c;
    }
    cout << "biggest number: " << biggest << endl;
}

void cyclic_swap(int *a, int *b, int *c){
    int temp = *b;
    *b = *a;
    *a = *c;
    *c = temp;
}

int main(){
    int a, b, c;
    cout << "Enter value of a: "<< endl;
    cin >> a;
    cout << "Enter value of b: "<< endl;
    cin >> b;
    cout << "Enter value of c: "<< endl;
    cin >> c;

    cout << "Numbers before swapping :" << endl;
    cout << "a : "<< a << endl;
    cout << "b : "<< b << endl;
    cout << "c : "<< c << endl;

    cyclic_swap( &a, &b, &c);

    cout << "Numbers after swapping :" << endl;
    cout << "a : "<< a << endl;
    cout << "b : "<< b << endl;
    cout << "c : "<< c << endl;

    biggest_number(a, b, c);
    return 0;
}