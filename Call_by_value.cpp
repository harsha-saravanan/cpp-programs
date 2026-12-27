#include <iostream>
using namespace std;
int display(int x)
{
  x= x*x;
  return x;
}
int main()
{
 int a;
 cout<<"Enter A:";
 cin>>a;
 cout<<"A="<<a<<endl;
 cout<<display(a)<<endl;
 cout<<"A="<<a<<endl;
}
