#include<iostream>
using namespace std;
int main (){
	int user , i ,  j ;
	cout<<"enter the number of users : ";
	cin>>user;
	int arr[100]={user};
	for (i=1;i<=user;i++)
	{
		cout<<"enter the "<<i<<"number to check even or odd";
		cin>>arr[i];
		
	}
	for (j=1;j<=user;j++)
	{
		cout<<arr[j]<<endl;
	}
}
