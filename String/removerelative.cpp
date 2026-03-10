#include<iostream>
#include<string>
using namespace std;

int main()
{
    string s;
    getline(cin,s);
    string t;
    string f="";
    getline(cin,t);
    int a[26]={0};

    for(int i=0;i<t.length();i++)
    {
        if(isalpha(t[i]))
        {
            t[i]=tolower(t[i]);
          
            a[t[i]-'a']++;
               
        }
    }
    for(int i=0;i<s.length();i++)
    {
        if(a[tolower(s[i])-'a']==0)
        {
           f=f+s[i];
        }
    }
    cout<<f;
    return 0;
}