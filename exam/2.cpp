#include <iostream>
#include <iomanip> 
using namespace std;
int main( )
{
int x1=123,x2= 234, x3=789, x4=901;
cout << "variable" << setw(20) << "Value" << endl
<< setw(8) << "x1" << setw(20)<< x1 << endl
<< setw(8) << "x2" << setw(20)<< x2 << endl
<< setw(8) << "x3" << setw(20)<< x3 << endl
<< setw(8) << "x4" << setw(20)<< x4 << endl;
return 0;
}