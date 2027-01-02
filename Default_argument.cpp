#include <iostream>
using namespace std;
int sum(int x, int y=10, int z=100)
{ 
 return x+y+z;
}
 int main()
 {
  int a,b,c;
  cout<<"Enter A,B,C:";
  cin>>a>>b>>c;
  cout<<sum(a,b,c)<<endl;
  cout<<sum(a,b)<<endl;
  cout<<sum(a);
}
