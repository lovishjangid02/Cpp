#include<iostream>
using namespace std;
class hello{
	int a , b;
	public:
		void hi();
		void hi2();
		
};
void hello::hi(){
	cout<<"enter the value of a "<<endl;
	cin>>a;
	cout<<"enter the vlaue of b "<<endl;
	cin>>b;
}
void hello::hi2(){
	cout<<"the sum of a and b is         "<<a+b<<endl;
	cout<<"the product of a and b is     "<<a*b<<endl;
	cout<<"the subtraction of a and b is "<<a-b<<endl;
	
}
int main (){
	hello s1[100];
	int i;
	int user ;
	cout<<"enter the numbers on which the operation will perform "<<endl;
	cin>> user ;
	for (i=1;i<=user;i++){
		s1[i].hi();
	}
	for (i=1;i<=user;i++){
		s1[i].hi2();
	}}
