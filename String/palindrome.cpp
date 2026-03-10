#include<iostream>
#include<string>
using namespace std;

int main()
{
    string s,p;
    getline(cin,s);

    for(int i=s.length()-1;i>=0;i--)
    {
        p.push_back(s[i]);
    }
    if(p==s)
    {
        cout<<"Its a panlindrome .";
    }
    else
    {
        cout<<"Its not a palindrome .";
    }

  return 0;
}