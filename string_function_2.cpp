#include <iostream>
using namespace std;
int main()
{
 char s1[]="HELLO";
 char s2[]="welcome";
 cout<<"Lowercase string="<<strlwr(s1)<<endl;
 cout<<"Uppercase string="<<strupr(s2)<<endl;
  if(strcmp(s1,s2)==0)
     cout<<"Strings are equal";
  else
     cout<<"Strings are not equal";
}
