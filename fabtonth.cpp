#include<iostream>
using namespace std;

int fab(int n)
{
    if(n ==0)
    {
        return 0;
    }
    else if(n==1 || n==2)
    {
        return 1;
    }
    else
    {
     return fab(n-1)+fab(n-2);
    }
  
}

int main()
{

    int n;
    cout<<"Enter the number "<<endl;
    cin>>n;
    cout<<n<<"th term of fabinocii series is : "<<fab(n);

      return 0;
}