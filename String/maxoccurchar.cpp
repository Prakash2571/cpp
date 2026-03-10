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
    int max=-1;
    char c='\0';
  for(auto x:m)
  {
    if(x.second>max)
    {
        max=x.second;
        c=x.first;
    }
  }
 cout<<c;

    return 0;
}