#include<iostream>
using namespace std;

int largest(int a, int b)
{
    return (a>b)?a:b;
}
int main(){
    int a,b;
    cout<<"enter two numbers"<<endl;
    cin>>a>>b;
    cout<<"largest between  "<< a <<"&"<< b <<" is "<<largest(a,b)<<endl;
}
