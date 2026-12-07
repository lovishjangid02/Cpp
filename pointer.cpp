#include<iostream>
using namespace std;
int main (){
	int *arr=new int (10);
	cout<<arr;
	int n ;
	cout<<"enter the size of array : ";
	cin>>n;
	for(int i=0;i<10;1++){
		arr[i] i+1; 
	}
	for (int i=0;i<10;i++)
	{
		cout<<arr[i]<<endl;
	}
	
	
	delete[] arr;
	return 0;
}
