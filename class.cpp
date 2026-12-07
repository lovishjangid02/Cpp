#include<iostream>
using namespace std;
class Absolute {
 // absolute covert the sign into negative to positive only
	public :
		int abs(int a )
		{
			if (a<0)
			{
				return -a;
			}
			return a;
		}
		float  abs(float a)
		{
			if (a<0)
			{
				return -a;
			}
			return a;
		}  double abs(double  a )
		{
			if (a<0)
			{
				return -a;
			}
			return a;
		}
		
};
		

int main(){
	Absolute s1;
	int a;
	cout<<"Enter the value of a : ";
	cin>>a;
	
	float b;
	cout<<"Enter the value of b : ";
	cin>>b;
	
	double c;
	cout<<"Enter the value of c : ";
	cin>>c;
	
	
	
	cout<<"The absolute value of an integer is = "<<s1.abs(a)<<endl;
	cout<<"The absolute value of an integer is = "<<s1.abs(b)<<endl;
	cout<<"The absolute value of an integer is = "<<s1.abs(c)<<endl;
}
