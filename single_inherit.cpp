// single inheritance

#include<iostream>
using namespace std;
class hello1 {
    public :
    int a = 10;
    int b = 20;
    int c = 30;
    int d = 40;
    int e = (a+b+c+d)/4; 
};
class hello2 : public hello1 {
    public :
    int b=20;
    
    void hi (){
        cout<<e<<endl;
        cout << "this is bonus avg number :"<<e+10<<endl;
    }
};
int main(){
    hello2 s1;
    s1.hi();
    
}
