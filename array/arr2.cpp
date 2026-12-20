#include<iostream>
#include<cmath>
using namespace std;

int uniquenumber(int *arr, int n){
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum ^= arr[i];
    }
    return sum;
}

int main(){
    int m;
    cout << "Enter the size of the array: ";
    cin >> m;
    int arr[m];
    cout << "Enter the elements of the array: ";
    for(int i = 0; i < m; i++){
        cin >> arr[i];
    }
    int unique_number = uniquenumber(arr, m);
    cout << "The unique number is: " << unique_number << endl;
    return 0;
}