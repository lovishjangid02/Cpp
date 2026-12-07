#include<iostream>
using namespace std;
int main (){
    int **arr=new int*[3]();//dynamic allocation of array of pointers on the basis of size 3
    arr[4]=new int[3]();
    *arr[4]=100;
    cout<<*arr[4]<<"dynamic allocation on particular index which is dynamic" <<endl;
    delete[] arr[4];
    cout<<*arr[4]<<"dynamic allocation on particular index which is dynamic" <<endl;
    
}