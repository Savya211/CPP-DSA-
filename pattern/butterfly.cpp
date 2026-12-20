#include<iostream>
using namespace std;
int main() {
    int n; 
    cout << "enter no. of lines: ";
    cin >> n;

    for(int i = n;i >= 1;i--){
        for(int j=1;j<=n-i+1;j++){
      cout << "*";
        } 
        int space = 2 * (i - 1);
        for(int j = 1;j <= space;j++){
            cout << " ";}
      for(int j = 1;j <= n-i+1;j++){
        cout << "*";
      }  
    
    cout << endl;
      }

      for(int i = 1;i <= n;i++){

        for(int j = n-i+1;j >= 1;j--){
          cout << "*";
        } int space = 2*(i-1);

        for(int j = 1;j <= space;j++){
          cout << " ";
        }

        for(int j = n-i+1;j >= 1;j--){
          cout << "*";
        }
        cout << endl;
      } 
       return 0;
      }