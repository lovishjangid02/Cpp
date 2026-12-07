// Friend function:->  this is a function that helps to access the private data 

#include<iostream>
using namespace std;
class hello {
	private :
		int value = 20;
		friend int hi (hello);
		
};
int hi(hello obj1)
{
	
	 return obj1.value;
}
int main()
{
	hello s1;
	cout<<hi(s1)<<endl;
}
// #include<iostream>
// using namespace std;
// class demo{
// 	int n;
// 	public:
// 	void input()
// 	{
// 		cout<<"Enter the value of n : ";
// 		cin>>n;
// 	}
// 	friend int cube(demo d);

// };
// int cube(demo d)
// {
// 	return d.n*d.n*d.n;
// }
// int main()
// {
// 	demo d;
// 	d.input();
// 	cout<<"The cube of the number is : "<<cube(d)<<endl;
// }