#include<iostream>
using namespace std;

void print(int arr[], int n){
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

void swaparray(int arr[], int m){

    for(int i = 0; i < m; i+=2){
        if(i+1 < m){
            //swap(arr[i], arr[i+1]);
            int temp = arr[i];
            arr[i] = arr[i+1];
            arr[i+1] = temp;
        }
    }
}

int main(){
    int p;
    cout << "Enter the size of the array: ";
    cin >> p;
    int arr[p];
    cout << "Enter the elements of the array: ";
    for(int i = 0; i < p; i++){
        cin >> arr[i];
    }
    swaparray(arr, p);
    print(arr, p);

    return 0;
}