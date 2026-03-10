#include<iostream>
using namespace std;

int main()
{
    int n,r;
    int s=10,g=-1;

    cin>>n;

    while(n>0)
    {
        r=n%10;
        if(r>g)
        {
            g=r;
        }
        if(r<s)
        {
             s=r;
        
        }
           
        
        n=n/10;
    }
    cout<<"Greatest = "<<g<<endl;
    cout<<"Smallest = "<<s<<endl;

    return 0;

}