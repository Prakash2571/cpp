#include<iostream>
using namespace std;

int main()
{
    int n,s=0;
    cin>>n;
    while(n>9)
    {
        
    while(n>0)
    {
        int r =n%10;
        s=s+r;
        n=n/10;
    }
    n=s;
    s=0;
}
cout<<n;
return 0;
}