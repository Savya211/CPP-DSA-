// palindrome are those strings that contain same characters from start and end and also from end to start

#include<iostream>
#include<string>
#include<cctype>
using namespace std;

class palindrome{ 
    public:
    bool isalphanumeric(char c){
        return isalnum(c);
    }
    bool ispalindromic(string s){
        int i = 0, j = s.length() - 1;

        while(i < j){
            if(!isalphanumeric(s[i])){
                i++;
            }
            else if(!isalphanumeric(s[j])){
                j--;
            }
            else if(tolower(s[i]) != tolower(s[j])){
                return false;
            }
            else{
                i++;
                j--;
            }
        }
        return true;
    }
};

int main(){
    palindrome p;
    string s;
    cout << "Enter the string: ";
    cin >> s;
    if(p.ispalindromic(s)){
        cout << "The string is palindrome" << endl;
    }
    else{
        cout << "The string is not palindrome" << endl;
    }
    return 0;
}
