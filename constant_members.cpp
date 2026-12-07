// #include<iostream>
// using namespace std;
// class hello {

//     public:
//     int num;
//     void get (int a){
//         num=a;
//     }
//     int put(){
//         return ++num;
//     }
// };
// int main(){
//     hello s1;
//     s1.get(100);
//     cout<<s1.put()<<endl;
// }
// #include<iostream>
// using namespace std;
// class chacha {
//     public :
//     const int A = 10;//constant data 
// };
// class bhateeja:public chacha{
//     public :
//     int b=20;
// };
// class bhateeja2:public bhateeja {
//     public :
//     int c=30;    
// };
// int main(){
//     bhateeja2 c1;
//     cout<<c1.A+c1.b+c1.c<<endl;

// }
//cost data member is not allow any modification after initialization
#include<iostream>
using namespace std;
int main(){
    const int a=10;
    cout<<a<<endl;

}