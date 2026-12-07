// ACCESS SPECIFIER / ACCESS MODIFIER .....

#include<iostream>
using namespace std;
class milan{
	private:
		int a=10;
		public:
			void hi()
			{
				cout<<a<<endl;
			}
};
int main(){
	milan s1;
	s1.hi();
//	cout<<s1.a<<endl;
}
