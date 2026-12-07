#include<iostream>
using namespace std;
class hello{
	public:
		int a,b;
		void hi()
		{
			cout<<"enter first value"<<endl;
			cin>>a;
			cout<<"enter second value"<<endl;
			cin>>b;
			cout<<a+b<<endl;
		}
		void hey()
		{
			cout<<a*b<<endl;
		}
	
	
	
};
int main(){
		hello s1;
		s1.hi();
		s1.hey();
	}
