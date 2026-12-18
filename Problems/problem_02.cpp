/*  ## CHECK NUMBER IS PRIME OR NOT */
#include <iostream>
using namespace std;

int main(){
    int num,fact=0;
    cout<<"Enter num : ";
    cin>>num;
    for(int i=2;i<=num/2;i++)
    {
        if (num%i==0)
        {
            fact++;
            break;
        }
    }
    (fact>0)? cout<<"Not a Prime number" :cout<<"Prime number";

}
