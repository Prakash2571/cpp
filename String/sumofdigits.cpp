#include<iostream>
#include<string>
using namespace std;

int main()
{
    int p = 0;
    string t = "";
    string s;

    getline(cin,s);

    for(int i = 0; i < s.length(); i++)
    {
        if(isdigit(s[i]))
        {
            t.push_back(s[i]);
        }
        else
        {
            if(!t.empty())
            {
                p += stoi(t);
                t = "";
            }
        }
    }

    if(!t.empty())
        p += stoi(t);

    cout << p;
}