#include<iostream>
using namespace std;

template<class T>
T maxnumber(T a, T b)
{
if(a>b)
return a;
else
return b;
}

template<class T>
T minnumber(T x, T y)
{
if(x<y)
return x;
else
return y;
}

int main()
{
int a=10;
int b=20;
float x=2.5;
float y=5.5;

cout<<"Max:"<<maxnumber(a,b)<<endl;
cout<<"Min:"<<minnumber(a,b)<<endl;

swap(a,b);
cout<<"Swap:"<<a<<" "<<b<<endl;

cout<<"Max Float: "<<maxnumber(x,y)<<endl;
cout<<"Min Float:"<<minnumber(x,y)<<endl;

swap(x,y);
cout<<"Float Swap:"<<x<<" "<<y<<endl;
return 0;
}
