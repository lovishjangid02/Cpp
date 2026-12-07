// inline function 
// not use for bigger program like where we use for loop or any loop or anything bigger the inline function doesnt work there


#include<iostream>
using namespace std;
 inline int hi (int a,int b )// here inline function is copy the values in parameter 
{
	return a+b;
}
int main  ()
{
	cout<<hi(10,30);
}
