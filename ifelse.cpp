#include<iostream>
using namespace std;

class hello
{
public: 
    string username="lakshay";
    string password="1234";
   
    void check(){
    	cout<<"---WELCOME USER--- \n--PLEASE ENTER YOUR INFO FOR VERIFICATION--\n";
        string username1, password1;
        cout<<"Enter your username: ";
        cin>>username1;
        cout<<"Enter your password: ";
        cin>>password1;
        if(username1==username && password1==password){
            cout<<"welcome user"<<endl;
        }
        else{
            cout<<"please enter correct username and password"<<endl;
        }

    }
};

int main()
{
    hello s1;
    
    s1.check();

    return 0;
}
