#include<iostream>
using namespace std;

int fac(int x)
{
    if(x==0)
    {
        return 1;
    }
    else
    {
    int f=1;
    for(int i=1;i<=x;i++)
    {
        f=f*i;
    }
    return f;
   }
}

int main()
{
    int n,m,r,s=0;
    cout<<"Enter a number : "<<endl;
    cin>>n;
    m=n;
    while(m>0)
    {
        r=m%10;
        s=s+fac(r);
        m=m/10;
    }
    if(s==n)
    {
        cout<<"It is a strong number ";
    }
    else
    {
        cout<<"It is not a strong number";
    }
    return 0;
}