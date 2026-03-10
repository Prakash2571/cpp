#include<iostream>
#include<string>
using namespace std;

int main()
{

    string s;
    getline(cin,s);
    string w="";
    string mw="";
   
    for(int i=0;i<s.length();i++)
    {
        if(s[i]==' ')
        {
            w="";
        }
        else
        {
            w=w+s[i];
            if(w.length()>mw.length())
            {
              mw=w;
            }
        }
    }
    cout<<mw;

    return 0;
}