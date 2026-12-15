#include <iostream>
using namespace std;
 
int main()
{
    int t1=0,t2=1,n;
    cout<<"ENTER THE NO. OF terms YOU WANT TO PRINT : ";
    cin>>n;
    cout<<t1<<" "<<t2<<" ";
    for(int i=0;i<n;i++)
    {   int nextNum=t1+t2;
        cout<<nextNum<<" ";
        int k =t2;
        t2=nextNum;
        t1= k;
        
    }
}