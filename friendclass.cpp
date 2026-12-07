// // #include<iostream>
// // using namespace std;
// // class hello{
// //     private:
// //         int value = 20;
// //         friend class  hello2;
// // };
// // class hello2{
// //     public:
// //     void hi(hello obj1)
// //     {
// //         cout<<obj1.value<<endl;
// //     }


// // };
// // int main(){
    
// //     hello obj1;
// //     hello2 obj2;
// //     obj2.hi(obj1);
// //     return 0;
// // }
// #include<iostream>
// using namespace std;
// class hello{
//     private:
//         int value = 20;
//         friend class hello2;
// };
// class hello2{
//     public:
//     void hi(hello obj1)
//     {
//         obj1.value = 30;
//         cout<<obj1.value<<endl;
//     }
// };
// int main(){
    
//     hello obj1;
//     hello2 obj2;
//     obj2.hi(obj1);
//     return 0;
// }


#include<iostream>
using namespace std;
class aryagroup{
    public:
    int choice;
    void hi(){
        cout<<"1.for ACP"<<endl;
        cout<<"2.for ACE"<<endl;
        cout<<"3.for ACERE"<<endl;
        cin>>choice;
        switch(choice){
            case 1:
                ACP();
                break;
            case 2:
                ACE();
                break;
            case 3:
                ACERE();
                break;
            default:
                cout<<"invalid choice"<<endl;
        }
    }

    void ACP(){
        cout<<"you are selected for ACP"<<endl;
        
    }

    void ACE(){
        cout<<"you are selected for ACE"<<endl;
    }

    void ACERE(){
        cout<<"you are selected for ACERE"<<endl;           

    }

};
int main(){
    aryagroup obj1;
    obj1.hi();
    return 0;
}