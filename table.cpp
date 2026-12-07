#include<iostream>
using namespace std;
class hello{
	public :
	int a,b;
	void table(){
		cout<<"enter the numbers :"<<endl;
		cin>>a;
		cin>>b;

		for( int i=a;i<=b;i++)
		{
			for(int j=1;j<=10;j++){
				cout<<i<<"*"<<j<< "="<<i*j<<endl;
				
			}
			
		}
	}
	
};
int main(){
	hello s1;
	s1.table();
}
