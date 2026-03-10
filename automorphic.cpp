// #include<iostream>
// #include<string>
// #include<cmath>
// using namespace std;

// int main()
// {
//     int n,p ,r,s=0;
//     cout<<"Enter a number ."<<endl;
//     cin>>n;
//     int l=to_string(n).length();
//     p=n*n;
//    int x=(int)pow(10,l);

    
//         r=p%x;
        
        

    
//     if(r==n)
//     {
//         cout<<n<<" is an automorphic number .";;

//     }
//     else
//     {
//       cout<<n<<" is not an automorphic number ";
//     }
//     return 0;
// }


#include<iostream>
#include<string>
#include<cmath>
using namespace std;

int main()
{
    int n,r;

    cout<<"Enter a number"<<endl;
    cin>>n;

    int l = to_string(n).length();

    int p = n*n;
    int x=1;

   for(int i=1;i<=l;i++)
   {
   x=x*10;
   }

    r = p % x;

    if(r == n)
    {
        cout<<n<<" is an automorphic number";
    }
    else
    {
        cout<<n<<" is not an automorphic number";
    }

    return 0;
}