//Virtual base class means class that help the class that is at the bottom of the hybrid inheritence 
// in this program b and c are virtual base class so that the exist in the code but dont have
// any specific role they just help clas d to direct access to class A

// #include<iostream>
// using namespace std;
// class A{
    
//     public:
//     int a=10;

// };
// class B : public virtual A
// {
//     public:
//     int b=20;
// };
// class C:public virtual A{
    
//     public:
//     int c=30;
// };
// class D :public B, public C{
//     public:
//     int d=40;
// };
// int main(){
//     D s4;
//     cout<<s4.a<<endl;
// }

#include<iostream>
using namespace std;
class A{
    public:
    A(){
      cout<<"constructor of class A"<<endl;  
    }
    
    public:
    int a=10;

};
class B : public virtual A
{
    public:
    int b=20;
};
class C:public virtual A{
    
    public:
    int c=30;
};
class D :public B, public C{
    public:
    
    int d=40;
};
int main(){
    D s4;
    cout<<s4.a<<endl;
}

