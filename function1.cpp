//function with argument with return 
//function with argument no return 
//function no argument with return
//function no argument no return 
#include<iostream>
using namespace std;
class hello{
	public:
		int hey(int a,int b )
		{
			return a+b;
		}
};
int main ()
{
	hello s1;
	cout<<s1.hey(26,34);
}
