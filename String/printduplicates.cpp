#include<iostream>
#include<string>
#include<map>

using namespace std;

int main()
{
    string s;
    map<char,int>m;
    getline(cin,s);
    int a[26]={0};

    for(int i=0;i<s.length();i++)
    {
        m[s[i]]++;
    }
    for(auto x :m)
    {
        if(x.second>1)
        {
            cout<<x.first<<"->"<<x.second<<endl;
        }
    }
    return 0;
}