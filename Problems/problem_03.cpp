/*   ## Subtract the product and sum of digits of a number                                                                                                                                     */

#include <iostream>
using namespace std;

int main()
{
    int num,sum=0,product=1;
    cin>>num;
    while(num)
    {
       sum+=num%10;
       product*=num%10;
       num/=10;
    }
    cout<<"Product - Sum = "<<product-sum;
}