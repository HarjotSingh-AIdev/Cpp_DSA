/*-----------------------------------------------------------------------------------------------------------------------------------------------------------------------  
              PATTERN 25



   1
  121
 12321          
1234321
    
----------------------------------------------------------------------------------------------------------------------------------------------------------------------------*/

//Break into 3 different patterns

#include <iostream>
using namespace std;

int main()
{
    int i=1,rows;
    cout<<"ENTER THE NO. OF ROWS : ";
    cin>>rows;
    while(i<=rows)
    {   int space =rows-i;
       
        while(space)
        {
            cout<<" ";
            space--;
        }
        
        int j=1;
        while(j <=i)
        {
            cout<<j;
            j++;
        }
         
        int k=1;
        while(k<i)
        {   int z=i-k;
            cout<<z;
            k++;

        }

        i++;
        cout<<"\n";
    }
}