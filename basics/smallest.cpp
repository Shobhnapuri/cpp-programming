#include<iostream>
using namespace std;
int main()
{
  int a=45,b=20,c=70,d=10,e=35;
  if(a<b && a<c && a<d && a<e)
{
cout << a << "is the smallest" << endl;
}
  else if(b<a &&  b<c && b<d && b<e)
{
cout << b << "is the smallest" << endl;
}
  else if(c<a && c<b && c<d && c<e)
{
cout << c << "is the smallest" << endl;
}
  else if(d<a && d<b && d<c && d<e)
{
cout << d <<"is the smallest" << endl;
}
  else{
cout << e << "is the smallest" << endl;
  }
  return 0;
}
