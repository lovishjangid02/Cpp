#include<iostream>
using namespace std;
class hello{
	public:
		int hey ()
		{
			int a=10;
			int b=20;
			return a+b;
		}
};
int main ()
{
	hello s1;
	cout<<s1.hey();
}
