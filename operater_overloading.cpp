// #include <iostream>
// using namespace std;

// class Time
// {
//     int hours;
//     int minutes;
//     int seconds;

// public:

//     // Constructor
//     Time(int h, int m, int s)
//     {
//         hours = h;
//         minutes = m;
//         seconds = s;
//     }

//     // Operator overloading (+)
//     Time operator+(Time t)
//     {
//         Time temp(0, 0, 0);

//         temp.seconds = seconds + t.seconds;
//         temp.minutes = minutes + t.minutes;
//         temp.hours = hours + t.hours;

//         // Convert seconds into minutes
//         if (temp.seconds >= 60)
//         {
//             temp.seconds -= 60;
//             temp.minutes++;
//         }

//         // Convert minutes into hours
//         if (temp.minutes >= 60)
//         {
//             temp.minutes -= 60;
//             temp.hours++;
//         }

//         return temp;
//     }

//     // Display function
//     void display()
//     {
//         cout << hours << " Hours : "
//              << minutes << " Minutes : "
//              << seconds << " Seconds" << endl;
//     }
// };

// int main()
// {
//     Time t1(3, 30, 5);
//     Time t2(2, 40, 15);

//     Time t3 = t1 + t2;   // Operator overloading

//     cout << "Time 1: ";
//     t1.display();

//     cout << "Time 2: ";
//     t2.display();

//     cout << "Total Time: ";
//     t3.display();

//     return 0;
// }

#include<iostream>
using namespace std;
class hello {
    public:
    int num;
    void hi (){
        cout<<"enter the numbers "<<endl;
        cin>>num;
    }
    bool operator<(hello ss)
    {
        return (num<ss.num);

    }
    int hi2(){
        return num;
    }
};
   
int main()
{
    hello h1,h2;
    h1.hi();
    
    h2.hi();
    
    if(h1<h2){
        cout<<h1.hi2()<<" is less than "<<h2.hi2()<<endl;
    }
    else{
        cout<<h1.hi2()<<" is greater than "<<h2.hi2()<<endl;
    }
}