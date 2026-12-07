// multiple inheritance 

#include<iostream>
using namespace std;
class hello{
    public: 
    int a=10;

};
class hello2{
    public:
    int b=20;
};
class hello3: public hello, public hello2{
    public:
    int c=30;
    void hi(){
        cout<<a+b+c;
    }
};
int main (){
    hello3 s1;
    s1.hi();
    
}