/*  ## Find if a number has only multiples of 2 or not                                                                                      */

#include <iostream>
using namespace std;

int main()
{
    int n;
    bool only2=true;
    cin>>n;
    if (n<=0)
    {
      only2=false;
    }
    while(n>=1)
    {
      if (n%2==0)
      {
         n/=2;
      }
      else
      {
        only2=false;
        break;
      }
    }
    cout<<only2;
}