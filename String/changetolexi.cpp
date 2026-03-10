#include<iostream>
#include<string>
#include<cctype>
using namespace std;

int main()
{
    string s;
    int x;
    getline(cin,s);

    for(int i=0;i<s.length();i++)
    {
        if(isalpha(s[i]))
        {

         if(isupper(s[i]))
         {
            if(int(s[i])==90)
            {
                s[i]='A';
            }
            else
            {
               x=int(s[i])+1;
               s[i]=char(x);
            }
          
         }
         else 
         {
            if(int(s[i])==122)
            {
              s[i]='a';

            }
            else
            {
                x=int(s[i])+1;
               s[i]=char(x);
            
            }

         }
        }
    }
   cout<<s;
    return 0;

}