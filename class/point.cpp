//2.3 Create a class with string pointer as data member and member functions.

#include <iostream>
#include <string>
using namespace std;

class StringPointer {
    char *p;

    public:
    void  setpointer()
    {
        char name[] =  "Information_Technology";
        p = name;
    }

    void print_pointer()
    {
        for(int i = 0; *(p+i); i++)
        {
            cout << *(p+i);
        }
    }
};

int main()
{
    StringPointer sp;
    sp.setpointer();
    sp.print_pointer();
    return 0;

}


