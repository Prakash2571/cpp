#include<iostream>
using namespace std;


int gcd(int m ,int n)
{
    for(int i =m;i>=1;i--)
    {
        if(m%i==0)
        {
            if(n%i==0)
            {
                return i;
            }
        }
    }
}

int main()
{

    int n,m,i;
    cout<<"Enter the first and second number ."<<endl;
    cin>>n>>m;
    if(m<n)
    {
        cout<<gcd(m,n);
    }
    else
    {
        cout<<gcd(n,m);
    }
    
 return 0;   
}