#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


int main()
{

    int n,m,i,j;
    cout<<"Enter size of first array ."<<endl;
    cin>>n;
    vector<int>a(n);
    cout<<"Enter the values in the first array ."<<endl;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
        cout<<"Enter size of second array ."<<endl;
    cin>>m;
      vector<int>b(m);
    cout<<"Enter the values in the second array ."<<endl;
    for(i=0;i<m;i++)
    {
        cin>>b[i];
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());

    int x=0;
  
    int c=0;

    for(i=0;i<n;i++)
    {
        for(j=x;j<m;j++)
        {
            if(a[i]==b[j])
            {
               
                c++;
                break;

            }
            
        }
        if(c==0)
        {
            cout<<"array 1 is not the subset of array 2 .";
            break;
        }
        c=0;
         x++;
         
    }
    
    return 0;
    
}