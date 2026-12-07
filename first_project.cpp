//Access specifier
//public 



#include<iostream>
using namespace std;
class hello
{
	string name = "lovish";
	string city = "jaipur";
	string number = "1234567890";
	int percentage = 65;
	int age = 18; 

public:
	void ADMIN()
	{
		cout<<"ADMIN BLOCK"          <<endl;
		cout<<"student name "        <<name<<endl;
		cout<<"student city"		 <<city<<endl;
		cout<<"student number"       <<number<<endl;
		cout<<"student age "         <<age<<endl;
		cout<<"student percentage"   <<percentage<<endl;
	}
	void PRINCIPAL ()
	{
		cout<<"PRINCIPAL BLOCK"      <<endl;
		cout<<"student name "        <<name<<endl;	
		cout<<"student number"       <<number<<endl;
		cout<<"student age "         <<age<<endl;
		cout<<"student percentage"   <<percentage<<endl;
	}
	void HOD()
	{
		cout<<"HOD BLOCK"            <<endl;
		cout<<"student name "        <<name<<endl;	
		cout<<"student age "         <<age<<endl;
		cout<<"student percentage"   <<percentage<<endl;
	}
};
int main()

{
	cout<<"----WELCOME TO THE ARYA COLLEGE OF ENGINEERING----"<<endl;
	hello s1;
	string dep;
	cout<<"enter your departartent "<<endl;
	cin>>dep;
	if (dep=="admin")
	{
		s1.ADMIN();
	}
	else if (dep=="hod")
	{
		s1.HOD();
	}
	else if (dep=="principal")
	{
		s1.PRINCIPAL();
	}
	else {
		cout<<"no departement found"<<endl;
	}
	
}



