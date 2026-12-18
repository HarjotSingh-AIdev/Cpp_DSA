/*  ##NEED FOR REVISION                                                                            */

#include <iostream>
using namespace std;

int main()
{  int m,n;
    cin>>n;
    m=n;
   int mask =0;

   while(m)
   {
    mask=(mask << 1) | 1;
    m=m>>1;
   }
   int ans =(~n) & mask;
   cout<<ans;
}