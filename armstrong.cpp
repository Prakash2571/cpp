#include<iostream>
#include<string>
using namespace std;

int main()
{
    int n,x,r,s=0,l;
    cout<<"Enter the number"<<endl;
    cin>>n;

    l = to_string(n).length();
    x = n;

    while(x>0)
    {
        r = x % 10;

        int p = 1;
        for(int i=0;i<l;i++)
        {
            p = p * r;
        }

        s = s + p;
        x = x / 10;
    }

    cout<<l<<endl;
    cout<<s<<endl;

    if(s==n)
        cout<<"Its a armstrong number";
    else
        cout<<"Its not a armstrong number";

    return 0;
}