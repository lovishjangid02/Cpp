// defining member function inside and outside the class 

// inside the class
//#include<iostream>
//using namespace std;
//class hello {
//	public :
//		int a = 10;
//		void hi(){
//			cout<<a<<endl;
//		}
//};
//int main (){
//	hello s1;
//	s1.hi();
//}

// outside the class 
#include<iostream>
using namespace std;
class hello {
	private:
		int user1 ;
		int user2 ;
		public:
		
		void hi();
		void add();
	
};

void hello :: hi(){
	cout<<"enter the user1"<<endl;
	cin>>user1;
	cout<<"enter the user2"<<endl;
	cin>>user2;
	}
void hello :: add(){


	cout<<user1+user2<<endl;
	}
int main(){ 
	hello s1;
	
	
	s1.hi();
	s1.add();
	
}
