#include<iostream>
using namespace std;
class hello {
	private :
		int a,b;
		public:
		void hi();
		void hi2();
		
};
void hello :: hi()//take entry
{
	cout<<"enter the value of a : "<<endl;
	cin>>a;
	cout<<"enter the value of b : "<<endl;
	cin>>b;
}
void hello :: hi2()//print entry
{
	cout<<"Value of a : "<<a<<endl;
	cout<<"Value of b : "<<b<<endl;
}
int main ()
{
	hello s1[50];
	int i , j , user;
	cout<<"enter the number"<<endl;
	cin>>user;
	for(i=1;i<=user;i++)
	{
		s1[i].hi();
	}
	for (i=1;i<=user;i++)
	{
		s1[i].hi2();
	}
}
