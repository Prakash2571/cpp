#include<iostream>
using namespace std;

int main()
{
    int n,a,b,i,r,s=0;
    cout<<"Enter the value of 1st number "<<endl;
    cin>>a;
      cout<<"Enter the value of 2nd number "<<endl;
    cin>>b;

    if(a>b)
    {
        a=a+b;
        b=a-b;
        a=a-b;
        
    }
    for(i=a;i<b;i++)
    {
        n=i;
        while(n>0)
        {
            r=n%10;
            s=s*10+r;
            n=n/10;
        }
        if(i==s)
        {
            cout<<i<<" ";
        }
        s=0;
    }
    return 0;
    

}