#include<iostream>
using namespace std;

template<class T>
T max(T a, T b)
{
if(a<b)
return a;
else
return b;
}
int main()
{
int a=10, b=20;

cout<<"Max Integer"<<max(a,b)<<endl;

return 0;
}

