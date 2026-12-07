#include<iostream>
using namespace std;
class hello
{
	public:
		int a=10,b=20;
};
int main ()
{
	hello S1;
	cout<<S1.a+S1.b<<endl;
}

#include<iostream>
using namespace std;
class hello{public:
	int a,b;//data 
	
};
int main()
{
	hello s1;//calling class (hello) and define object 
	cin>>s1.a;// giving memory alocatoin to variable a
	cin>>s1.b;// giving memory alocation to variable b

	cout<<s1.a+s1.b<<endl;
		
}


