#include<iostream>
using namespace std;
int main()
{
  int a=10, b=25, c=15;
if(a<b && c<b){
cout<<b<<"is the laegest" << endl;
}
else if(a>b && a>c){
cout<< a << "is the greatest" << endl;
}
else{
cout << c << "is the greatest" << endl;
}
return 0;
}
