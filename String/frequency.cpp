#include<iostream>
#include<string>
#include<map>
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
    for(auto x: m)
    {
        cout<<x.first<<x.second<<" ";
    }
    return 0;
}