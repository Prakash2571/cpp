#include<iostream>
#include<map>
#include<string>
using namespace std;

int main()
{
    string s;
    getline(cin,s);
    map<char,int>m;
    for(int i=0;i<s.length();i++)
    {
        m[s[i]]++;
    }
    for(auto x:m)
    {
        if(x.second==1)
        {
            cout<<x.first<<" ";
        }
    }
    
    return 0;
}