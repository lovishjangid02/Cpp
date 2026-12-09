#include<iostream>
using namespace std;
int main()
{
    try
   {
    double a[4]={0.0,0.0,0.0,0.0};
    int index;
    cout<<"Enter the index of the array element you want to access: ";
    cin>>index;
    if(index>=4)
    {
        throw "the index is out of range";
    }
    cout<<"The value at index "<<index<<" is: "<<a[index]<<endl;
   
   int d,b;
   cout<<"enter the value of a and b: ";
   cin>>d>>b;
    if(b==0)
    {
         throw b;
    }
    cout<<"The result of division is: "<<d/b<<endl;
}

catch(const char* msg)
{
    cout<<"this is your first error: "<<msg<<endl;
}
catch(int b)
{
    cout<<"this is your second error."<<endl;
    
}
catch(...)
{
    cout<<"Exception occurred: An unknown error occurred."<<endl;

}
}
// #include <iostream>
// using namespace std;
// int main(){
//     try {
//         int a,b,c;
//         cout <<"enter your age: ";
//         cin>>a>>b;
//         if(b==0){
//             throw 0;
//         }
//         else{
//             c=a/b;
//             cout<<c<<endl;
//         }
//     }
//     catch(int user){
//         cout<<"zero type error."<<user<<endl;
//     }
// }