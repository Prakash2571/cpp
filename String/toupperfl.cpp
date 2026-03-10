#include<iostream>
#include<string>
using namespace std;

int main()
{
    string s;
    int l;
    getline(cin,s);
    for(int i=0;i<s.length();i++)
    {
        if(i==0 || s[i-1]==' ')
        {
          s[i]=  toupper(s[i]);
        }
        if(i==s.length()-1 || s[i+1]==' ' )
        {
             s[i]= toupper(s[i]);
        }

    }
    cout<<s;
    return 0;
}