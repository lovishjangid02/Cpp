#include <iostream>
using namespace std;

class Maths {   
    float a, b;

public:
   
    void num() {
        cout << "Enter two numbers: ";
        cin >> a >> b;
    }

    
    float average() {
        return (a + b) / 2;
    }

    
    float percentage() {
        return (a / b) * 100;
    }
};

int main() {
    Maths s1;          
    s1.num();        

    cout << "Average = " << s1.average() << endl;
    cout << "Percentage = " << s1.percentage() << "%" << endl;

    return 0;
}

