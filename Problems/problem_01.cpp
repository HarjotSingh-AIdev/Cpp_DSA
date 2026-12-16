/*    ## PRINT THE TERRMS OF FIBONACCI SERIES                                                                                         */

#include <iostream>
using namespace std;

int main()
{
    int a=0,b=1,t;
    cout<<"ENTER no. of terms : ";
    cin>>t;
    cout<<a<<" "<<b<<" ";
    for(int i=0;i<t-2;i++)
    {
        int c=a+b;
        cout<<c<<" ";
        a=b;
        b=c;

    }

}