#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter your number: ";
    cin>>n;
    if(n%2==0 && n%9==0){
        cout<<"your number is divisible by both 2 and 9";
    }else if(n%2==0 && n%3==0){
        cout<<"your number is divisible by bot 2 and 3";
    }
    else if(n%2==0 && n%3==0 && n%9==0){
        cout<<"your number is divisible by 2,3 and 9";
    } else if(n%3==0 && n%9==0){
        cout<<"your number is divisible by both 3 and 9";
    }
    
     else if (n%5==0 && n%2==0){
        cout<<"your number is divisible by both 2 and 5";
    } 
    else if(n%2==0 || n%3==0 || n%5==0 || n%9==0){
        cout<<"it can be divisible it is divisible by number's like 2 or 3 or 5 or 9 ";
    }
    
     else {
        cout<<"try other numbers ";}
    
    return 0;
}