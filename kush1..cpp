#include<iostream>
using namespace std;
class hello{
	public:
	int a,b;
	
};
int main()
{
	hello s1; //1st object of hello class
	hello s2; //2nd object of the hello class
	s1.a=10;
	s1.b=20;
	s2.a=100;
	s2.b=200;
	cout<<s1.a+s1.b<<endl;
	cout<<s2.a+s2.b<<endl;
}





