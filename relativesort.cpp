#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
using namespace std;

int main()
{
    int n,m,i;
    cout<<"Enter n"<<endl;
    cin>>n;
      cout<<"Enter m"<<endl;
    cin>>m;

    vector<int>a(n);
    vector<int>b(m);
    
    vector<int>c;
    vector<int>d;
    map<int,int>mp;
    cout<<"enter elements in the first array ."<<endl;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
        mp[a[i]]++;

    }
  
    cout<<"Enter elements in the 2nd array with all distinct elements ."<<endl;
    for(i=0;i<m;i++)
    {
        cin>>b[i];
       auto it=mp.find(b[i]);
       if(it!=mp.end())
       {
        for(int j=0;j<it->second;j++)
        {
            c.push_back(it->first);
        }

       }
       else
       {
         d.push_back(b[i]);
       }
    }

    int x=d.size();
    sort(d.begin(),d.end());
    
    for(i=0;i<x;i++)
    {
        c.push_back(d[i]);
    }


   cout<<"Final array . "<<endl;
   for(i=0;i<c.size();i++)
   {
    cout<<c[i]<<" ";
   }
    return 0;
}