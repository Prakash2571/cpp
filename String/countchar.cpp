#include<iostream>
#include<string>
using namespace std;

int main()
{
    string s;
    getline(cin,s);
    char h;
    int v=0,c=0,w=0;

    for(int i=0;i<s.length();i++)
    {
      h=tolower(s[i]);
      if(h=='a' || h== 'e'  || h=='i' || h=='o' || h=='u')
      {
       v++;
      }
      else if(h>'a' && h<='z')
      {
        c++;
      }
      else if(h==' ')
      {
        w++;
      }
    }
    cout<<"Vowels = "<< v<<endl;
    cout<<"Consonants = "<<c<<endl;
    cout<<"White space = "<<w<<endl;

    return 0;
    
}