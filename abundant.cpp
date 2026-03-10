#include<iostream>
using namespace std;

bool abundant(int n)
{
    int s=0;
   for(int i=1;i<n;i++)
   {
    if(n%i==0)
    {
        s=s+i;
    }
   }
    if(s>n)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int n;
    cin>>n;
    cout<<abundant(n);
    return 0;
}