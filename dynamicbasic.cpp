// Dynamic memory allocation approch 
// concept of heap it is  a memory that works on the dynamic approch 

#include<iostream>
using namespace std;
int main (){
//	int a=10;// static 
	int *a=new int;// new dynamic 
	*a=10;// here 10 store in *a 
	cout<<*a<<endl;// pointer works as a location
	delete a;// delete not delete the pointer ,  it only delete the address . 
	cout<<*a<<endl;// here we delete the address of a so this show garbage value . 
}
