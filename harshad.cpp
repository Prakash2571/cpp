#include<iostream>
using namespace std;

bool harshad(int n)
{
    int s=0;
    int l=n;
    while(l>0)
    {
        int r=l%10;
        s=s+r;
        l=l/10;
    }
    if(n%s==0)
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
    cout<<harshad(n);
    return 0;
}