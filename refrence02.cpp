#include<iostream>
using namespace std;
int main (){
	int a,b,c,d;
	cout<<"enter the value of a,b,c";
	cin>>a>>b>>c;
	d=b;
	b=a;
	a=c;
	c=d;
	// in swaping abc is swaped in cba
	
	cout<<"A"<<a<<endl;
	cout<<"B"<<b<<endl;
	cout<<"C"<<c<<endl;
	cout<<"--Address--";
	cout<<"A";
	
}
