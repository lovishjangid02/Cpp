#include<iostream>
using namespace std;
class hello {
	public:
		virtual void hi ()=0;// pure virtual function
};
class hello2:public hello {
	public :
		void hi ()//redefine
		{
			cout<<"Abstract class"<<endl;
		}
};
int main(){
	hello* s1=new hello2();
	s1->hi();
}
