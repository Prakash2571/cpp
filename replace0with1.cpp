#include<iostream>
using namespace std;

int main()
{
    int n,r;
    int s=0;
    cin>>n;
  if(n==0)
  {
    cout<<1;
    return 0;
  }

    while(n>0)
    {
        r=n%10;
        if(r==0)
        r=1;
        s=s*10+r;
        n=n/10;
    }
    int p=0;

    while(s>0)
    {
        r=s%10;
        p=p*10+r;
        s=s/10;

      

    }
      cout<<p;
        return 0;
}