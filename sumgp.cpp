#include<iostream>
using namespace std;

int main()
{
    int n,i;
    float a,r,s=0.0;
    cout<<"Enter the first term of the GP ."<<endl;
    cin>>a;
    cout<<"Enter the number of terms in the GP ."<<endl;
    cin>>n;
    cout<<"Enter the common ration in the GP"<<endl;
    cin>>r;

    for(i=1;i<=n;i++)
    {
        s=s+a;
        a=a*r;
    }
    cout<<"Sum = "<<s;
    return 0;
}

