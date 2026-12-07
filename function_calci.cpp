#include <iostream>
using namespace std;
class calculator {
	public :
		int add (int a , int b)
		{
			return a+b;
		}
			int add (int a , int b,int c)
		{
			return a+b+c;
		}
		float add(float e , float f)
		{
			return e+f;
		}
};
int main (){
	calculator s1;
	int a,b,c ,e,f;
	
	cout<<"Enter the value of a : " ;
	cin>>a;
	
	cout<<"Enter the value of b : ";
	cin>>b;
	
	cout<<"Enter the value of c : ";
	cin>>c;
	
	cout<<"Enter the value of e (float value) : ";
	cin>>e;
	
	cout<<"Enter the value of f  (float value ) : ";
	cin>>f;
	
	
	cout<<"The addition of two integer is = "<<s1.add(a,b)<<endl;
	cout<<"The addition of tbree integer is = "<<s1.add(a,b,c)<<endl;
	cout<<"The addition of two float is = "<<s1.add(e,f)<<endl;
}
