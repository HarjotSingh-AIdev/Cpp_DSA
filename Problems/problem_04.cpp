/*  ## Find the no. of 1 bit's in a number                                                                                                     */

#include <iostream>
using namespace std;

int main()
{
    int num,count=0,k;
    cout<<"Enter number : ";
    cin>>num;
    k=num;
    while(num)
    {
        if(num&1)
        {
            count++;
        }
        num=num>>1;
    }
    cout<<"Number of 1 bit's in "<<k<<" = "<<count;
}