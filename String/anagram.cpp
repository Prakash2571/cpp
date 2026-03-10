#include<iostream>
#include<string>
#include<cctype>
using namespace std;

int main()
{
    string s,t;

    getline(cin,s);
    getline(cin,t);

    cout<<s<<" and "<<t<<" ";

    int f[26]={0};

    for(int i=0;i<s.length();i++)
    {
        if(isalpha(s[i]))
        {
            s[i]=tolower(s[i]);
            f[s[i]-'a']++;
        }
    }

    for(int i=0;i<t.length();i++)
    {
        if(isalpha(t[i]))
        {
            t[i]=tolower(t[i]);
            f[t[i]-'a']--;
        }
    }

    for(int i=0;i<26;i++)
    {
        if(f[i]!=0)
        {
            cout<<"are not anagrams";
            return 0;
        }
    }

    cout<<"are anagrams";
}