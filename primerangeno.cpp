#include<iostream>
using namespace std;

int main()
{
    int c=0,a,b,i,j;
    cout<<"Enter the first number ."<<endl;
    cin>>a;
      cout<<"Enter the second number ."<<endl;
    cin>>b;
    if(a>b)
    {
        a=a+b;
        b=a-b;
        a=a-b;
    }
    for(i=a;i<=b;i++)
    {
        for(j=1;j<=i;j++)
        {
            if(i%j==0)
            {
            c++;
            }
        }
        if(c==2)
        {
            cout<<i<<" ";
        }
        c=0;
    }
    return 0;
}