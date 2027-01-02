#include <iostream>
using namespace std;
int a=3;
int sum(int);
int main()
{
 int b;
 cout<<"Enter B value:";
 cin>>b;
 cout<<"Sum="<<sum(b)<<endl;
 cout<<"A="<<a*a;
}
 sum(int x=20)
 {
  int z;
  z=a+x;
  return z;
 }
