#include<iostream>
using namespace std;

bool prime(int n)
{
    int c=0;
    for(int i=1;i<=n;i++)
    {
        if(n%i==0)
        {
            c++;
        }

    }
        if(c==2)
        {
            c=0;
            return true;
        }
        else
        {
            c=0;
            return false;
        }
       
    
}
int main()
{
   int n,i;
   cin>>n;
   for(i=2;i<n;i++)
     {
        if(prime(i))
        {

        }
        else
        {
            continue;
        }
        for(int j=i;j<n;j++)
        {
            if(prime(j))
            {
              if(i+j==n)
              {
                cout<<true;
                return 0;
              }
              
            }
            else
            {
                continue;
            }
        }
     }
     cout<<false;
     return 0;
}