#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    string s;

    getline(cin,s);
    vector<char>v;;

    for(int i=0;i<s.length();i++)
    {
        auto x=find(v.begin(),v.end(),s[i]);
        if(x==v.end())
        {
            v.push_back(s[i]);
        }
        else
        {
            continue;
        }
      
    }
    for(int i=0;i<v.size();i++)
    {

      cout<<v[i];
    }
    

   return 0;
}