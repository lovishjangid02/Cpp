//different class with same function name and same parameter is called function overloading

// #include<iostream>
// using namespace std;
// class hello{
//     public :
//    virtual void hi()
//     {
//         cout<<"first class "<<endl;
//     }
// };
// class hello2:public hello {

//     public :
//     void hi() override
//     {
//         hello::hi();
//         cout<<"second class "<<endl;
//     }
// };
// int main(){
//     hello* s1;
//     hello2 s2; 
//     s1=&s2;
//     s1->hi();
// }
// #include<iostream>
// using namespace std;
// class father {
//     public :
//     void hi()
//     {
//         cout<<"father";

//     }

// };
// class A:public father{
//     public:
//     void hi()
//     {
//         cout<<"child1";

//     }
// };
// class B:public father{
//     public :
//     void hi(){
//         cout<<"child2";
//     }
    
// };
// int main()
// {
//     father* s1;
//     A s2;
//     B s3;
//     s1=&s2;
//     s1->hi();
//     s1=&s3;
//     s1->hi();


// }
#include<iostream>
using namespace std;
class hello{
    public:
    int a;
    int b;
    
     virtual void hi (){
        cout<<"enter the first value "<<endl;
        cin>>a;
        cout<<"enter the second value "<<endl;
        cin>>b;
        


    }
};
class A:public hello{
    public:
    void hi()override
    {
        A::hi();
        
         cout<<a+b<<endl;

    }

};
int main(){
    hello* s1;
    A s2;
    s1=&s2;

    s1->hi();
}