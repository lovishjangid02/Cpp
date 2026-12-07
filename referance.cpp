#include <iostream>
using namespace std;

int main()
{
    int a, b, c;

    // References
    int &A = a;
    int &B = b;
    int &C = c;

    cout << "Enter three values: ";
    cin >> A >> B >> C;

    // Original Values
    cout << "\n----- Original Values -----\n";
    cout << "a = " << a << "\tAddress = " << &a << endl;
    cout << "b = " << b << "\tAddress = " << &b << endl;
    cout << "c = " << c << "\tAddress = " << &c << endl;

    // Reference Addresses
    cout << "\n----- Reference Addresses -----\n";
    cout << "refA = " << refA << "\tAddress = " << &refA << endl;
    cout << "refB = " << refB << "\tAddress = " << &refB << endl;
    cout << "refC = " << refC << "\tAddress = " << &refC << endl;

    // Swap using reference variables
    int temp;

    temp = refA;
    refA = refB;
    refB = temp;

    temp = refB;
    refB = refC;
    refC = temp;

    // After Swap
    cout << "\n----- After Swapping -----\n";
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;

    return 0;
}
