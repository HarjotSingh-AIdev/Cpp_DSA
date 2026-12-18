/*  ## Reverse integer                                                                                                     */

#include <iostream>
using namespace std;

int main()
{
    int num,rev=0;
    cin>>num;
    while(num)
    {   
        if(rev>INT32_MAX/10 || rev<INT32_MIN/10) //makes rev remain in range of int
        {
            rev=0;
            break;
        }
        rev=rev*10+num%10;
        num/=10;
    }
    cout<<"Reversed number = "<<rev;
}