#include<iostream>
using namespace std;
class hello{
    public: 
    int a=10;

};
class hello2:public hello{
    public:
    int b=20;
};
class hello3: public hello{
    public:
    int c=30;
};
int main(){
    hello2 s1;
    hello3 s2;
    cout <<"direct access to the child :"<<s1.a<<endl;
    cout<<"parent to child 1 (hello2) : "<<s1.b<<endl;
    cout<<"direct access to the child :"<<s2.a<<endl;
    cout<<"parent to child 2 (hello3) : "<<s2.c<<endl;
}