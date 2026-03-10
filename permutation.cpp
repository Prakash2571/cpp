#include<iostream>
using namespace std;

int fact(int n)
{
    if(n==0)
    {
        return 1;
    }
  int f=1;
  for(int i=1;i<=n;i++)
  {
    f=f*i;
  }
  return f;
}

int main()
{
    int n,r;
    cout<<"Enter the value of n and r ."<<endl;
    cin>>n>>r;
    cout<<fact(n)/fact(n-r);

    return 0;
}