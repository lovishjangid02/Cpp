//#include<iostream>
//using namespace std;
//class wall 
//{
//    double length;
//    double height;
//    public:
//    wall(double l, double h )
//    {
//     length = l;
//     height = h;
//
//    }
//    void CalArea()
//    {
//        cout<<"Area is : "<<(length*height)<<endl;
//    }
//};
//int  main(){
//    double l , h;
//    cout<<"Enter length :";
//    cin>>l;
//    cout<<"Enter height :";
//    cin>>h;
//    wall s1(l, h);
//    s1.CalArea();
//    return 0;
//}

// #include<iostream> 
// using namespace std;
// class hello{
//    public:
//    hello(int a,int b){ // parameterized constructor
	
	
// 	cout<<"hello world"<<endl;
//    }
// };
// int main ()
// {
// 	hello s1(5, 10);
// }

#include<iostream>
using namespace std;
class hello{
	public:
	int num,num2;
	hello(int a)// parameterized constructor
	{
		num = a;


	}
	hello(hello& ss){// copy constructor
		num2 = ss.num;
	}
	void hi (){
		cout<<num2<<endl;
	}
};
int main (){
	hello s1(100);
	hello s2(s1);
	s2.hi();
}