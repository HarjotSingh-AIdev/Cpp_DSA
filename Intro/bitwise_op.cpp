#include <iostream>
using namespace std;

int main()
{
    int a = 4;
    int b = 6;
    cout<<"a & b = "<<(a&b)<<"\n"; // and
    cout<<"a | b = "<<(a|b)<<"\n"; // or
    cout<<"~a = "<<(~a)<<"\n";     // not
    cout<<"a ^ b = "<<(a^b)<<"\n"; // xor
    cout<<"17>>1 = "<<(17>>1)<<"\n"; // Left Shift
    cout<<"17>>2 = "<<(17>>2)<<"\n"; // Left Shift
    cout<<"19<<1 = "<<(19<<1)<<"\n"; // Right Shift
    cout<<"21<<2 = "<<(21<<2)<<"\n"; // Right Shift
}