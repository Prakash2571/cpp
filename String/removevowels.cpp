#include<iostream>
#include<string>
using namespace std;

int main()
{
    string s;
    getline(cin,s);
    string x;

    for(int i=0;i<s.length();i++)
    {
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u' || s[i]=='A' || s[i]=='E'  || s[i]=='O' || s[i]=='U' || s[i]=='I')
        {

        }
        else
        {
            x.push_back(s[i]);
        }
    }
    cout<<x;

    return 0;

    
}