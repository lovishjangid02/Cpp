// #include<iostream>
// using namespace std;

// int largest(int a, int b)
// {
//     return (a>b)?a:b;
// }
// int main(){
//     int a,b;
//     cout<<"enter two numbers"<<endl;
//     cin>>a>>b;
//     cout<<"largest between  "<< a <<"&"<< b <<" is "<<largest(a,b)<<endl;
// }
#include<iostream>
using namespace std;
template<typename T> T myMax(T a, T b)
{
    return (a>b)?a:b;
}
int main(){
    cout<<myMax<int>(3,7)<<endl;
    cout<<myMax<char>('a','z')<<endl;
    cout<<myMax<float>(3.5,7.9)<<endl;
}