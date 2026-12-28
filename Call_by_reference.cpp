#include <iostream>
using namespace std;
inline int display(int x)
{
 x= x*x;
 return x;
}
int main()
{ 
 int a;
 cout<<"Enter A:";
 cin>>a;
 cout<<display(a)<<endl;
 cout<<display(2)<<endl;
 cout<<display(3)<<endl;
 cout<<display(7)<<endl;
}
