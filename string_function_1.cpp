#include <iostream>
#include <string.h>
using namespace std;
int main()
{
 char str[]="Welcome";
 char s1[50],s2[]="Hello World";
 strcpy(s1,str);
 cout<<s1<<endl;
 cout<<"Length of the string is:"<<strlen(s1)<<endl;
 cout<<"Joining of two strings:"<<strcat(s1,s2)<<endl;
}
