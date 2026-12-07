#include<iostream>
using namespace std;

class welcome {
public:
    string name;
    string city;
    string number;
    int percentage;
    int age;

    void welcomestu() {
        cout << "----Welcome to the ARYA COLLEGE OF ENGINEERING----" << endl;
        cout<<"PRESS 1 FOR ADMISSION INFORMATION "<<endl;
		cout << "PRESS 2 FOR COLLEGE INFORMATION" << endl;
		cout << "PRESS 3 FOR DEPARTMENT INIFORMATION "<<endl;
        
    }

    void student() {
        cout << "--STUDENT INFO--" << endl;
        cout << "enter student name: \n";
        cin >> name;
        cout << "enter student city: \n";
        cin >> city;
        cout << "enter student number: \n";
        cin >> number;
        cout << "enter student percentage: \n";
        cin >> percentage;
        cout << "enter student age: \n";
        cin >> age;
    }

    void collageinfo() {
        cout << "--COLLEGE INFO--" << endl;
        cout << "LOCATION = KUKAS, JAIPUR" << endl;
        cout << "COURSE = B.TECH" << endl;
        cout << "BRANCH = CSE, EE, ME, CE" << endl;
        cout << "FACILITIES = LIBRARY, SPORTS, LABS, HOSTEL, COLLEGE BUS" << endl;
    }
   
	
};

class hello {
    string name;
    string city;
    string number;
    int percentage;
    int age;

public:
    void setData(string n, string c, string num, int p, int a) {
        name = n;
        city = c;
        number = num;
        percentage = p;
        age = a;
    }

    void ADMIN() {
        cout << "ADMIN BLOCK"        	<< endl;
        cout << "student name: "	 	<< name << endl;
        cout << "student city: "	 	<< city << endl;
        cout << "student number: "   	<< number << endl;
        cout << "student age: "		    << age << endl;
        cout << "student percentage: "  << percentage << endl;
    }

    void PRINCIPAL() {
        cout << "PRINCIPAL BLOCK"       << endl;
        cout << "student name: "        << name << endl;
        cout << "student number: "      << number << endl;
        cout << "student age: "         << age << endl;
        cout << "student percentage: "  << percentage << endl;
    }

    void HOD() {
        cout << "HOD BLOCK"             << endl;
        cout << "student name: "        << name << endl;
        cout << "student age: "         << age << endl;
        cout << "student percentage: "  << percentage << endl;
    }
};

int main() {
	
    welcome s2;
    hello s1;
    
    s2.welcomestu();

    int press;
    
    
    cin >> press;

    if (press == 1) {
        s2.student();
    } else if (press == 2) {
        s2.collageinfo();
    } else {
        cout << "NO INFORMATION FOUND" << endl;
    }

    // Pass student data to hello class
    s1.setData(s2.name, s2.city, s2.number, s2.percentage, s2.age);

    string dep;
    cout<<"-- MANAGEMENT DEPARTMENT INFORMATION--"<<endl;
    cout << "enter your mangement department pricipal/hod/admin: ";
    cin >> dep;

    if (dep == "admin") {
        s1.ADMIN();
    } else if (dep == "hod") {
        s1.HOD();
    } else if (dep == "principal") {
        s1.PRINCIPAL();
    } else {
        cout << "no department found" << endl;
    }
    
    cout<<  " ----- THANK YOU FOR VISITING -----"<<endl;

    return 0;
}

