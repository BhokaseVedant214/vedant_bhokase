#include<iostream>
using namespace std;
class calculator
{
public:
int function_name(int part1,int part2)
{
return part1+part2;
}
float function_name(float part3,float part4)
{
return part3+part4;
}
};
int main()
{
calculator c;
cout <<"Addition of two integers:"
     <<(10, 20)<<endl;

cout <<"Addition of two floats:"
     <<(10.5,20.5)<<endl;

cout <<"Addition of three integers:"
     <<(10,20,30)<<endl;

return 0;
}
