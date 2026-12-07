#include <iostream>
#include <string>

using namespace std;

const int SIZE = 50;

class Customer {
public:
    int id;
    string name;
    int age;

    void show() {
        cout << "ID: " << id << "  Name: " << name << "  Age: " << age << endl;
    }
};


class Policy {
public:
    string no;
    int customerId;
    string type;
    double cover;
    double premium;
    double paid;
    string date;
    string status;

    virtual ~Policy() {}

    void set(string n, int id, string t, double c, string d, double p) {
        no = n;
        customerId = id;
        type = t;
        cover = c;
        date = d;
        premium = p;
        paid = 0;
        status = "Active";
    }

    void show() {
        cout << "Policy No: " << no << endl;
        cout << "Customer ID: " << customerId << endl;
        cout << "Type: " << type << "  Cover: " << cover << endl;
        cout << "Premium: " << premium << "  Paid: " << paid << endl;
        cout << "Expiry: " << date << "  Status: " << status << endl;
    }
};


class Life : public Policy {
public:
    Life(string n, int id, double c, string d, double p) {
        set(n, id, "Life", c, d, p);
    }
};

class Health : public Policy {
public:
    Health(string n, int id, double c, string d, double p) {
        set(n, id, "Health", c, d, p);
    }
};

class Vehicle : public Policy {
public:
    Vehicle(string n, int id, double c, string d, double p) {
        set(n, id, "Vehicle", c, d, p);
    }
};

class Property : public Policy {
public:
    Property(string n, int id, double c, string d, double p) {
        set(n, id, "Property", c, d, p);
    }
};

class Claim {
public:
    int id;
    string policyNo;
    double amount;
    string status;

    void show() {
        cout << "Claim ID: " << id << "  Policy: " << policyNo << endl;
        cout << "Amount: " << amount << "  Status: " << status << endl;
    }
};

class InsuranceSystem {
private:
    Customer* customers;
    Policy** policies;
    Claim* claims;
    int cCount;
    int pCount;
    int clCount;

    int findCustomer(int id) {
        for (int i = 0; i < cCount; i++) {
            if (customers[i].id == id) return i;
        }
        return -1;
    }

    int findPolicy(string no) {
        for (int i = 0; i < pCount; i++) {
            if (policies[i]->no == no) return i;
        }
        return -1;
    }

    double getPremium(int type, double cover) {
        if (type == 1) return cover * 0.03;
        if (type == 2) return cover * 0.04;
        if (type == 3) return cover * 0.025;
        return cover * 0.015;
    }

    void addCustomer() {
        if (cCount == SIZE) {
            cout << "Customer list is full." << endl;
            return;
        }

        cout << "Enter ID: ";
        cin >> customers[cCount].id;
        cout << "Enter name: ";
        cin >> customers[cCount].name;
        cout << "Enter age: ";
        cin >> customers[cCount].age;
        cCount++;
        cout << "Customer added." << endl;
    }

    void searchCustomer() {
        int id;
        cout << "Enter customer ID: ";
        cin >> id;
        int pos = findCustomer(id);

        if (pos == -1) cout << "Customer not found." << endl;
        else customers[pos].show();
    }

    void showCustomers() {
        if (cCount == 0) cout << "No customers." << endl;
        for (int i = 0; i < cCount; i++) customers[i].show();
    }

    void createPolicy() {
        if (pCount == SIZE) {
            cout << "Policy list is full." << endl;
            return;
        }

        int id, type;
        double cover;
        string date;
        cout << "Enter customer ID: ";
        cin >> id;

        if (findCustomer(id) == -1) {
            cout << "Customer not found." << endl;
            return;
        }

        cout << "1.Life  2.Health  3.Vehicle  4.Property" << endl;
        cout << "Choose policy type: ";
        cin >> type;
        cout << "Enter coverage amount: ";
        cin >> cover;
        cout << "Enter expiry date: ";
        cin >> date;

        double p = getPremium(type, cover);
        string no = "P" + to_string(pCount + 1);

        if (type == 1) policies[pCount] = new Life(no, id, cover, date, p);
        else if (type == 2) policies[pCount] = new Health(no, id, cover, date, p);
        else if (type == 3) policies[pCount] = new Vehicle(no, id, cover, date, p);
        else policies[pCount] = new Property(no, id, cover, date, p);

        pCount++;
        cout << "Policy made. Policy number: " << no << endl;
        cout << "Premium: " << p << endl;
    }

    void showPolicy() {
        string no;
        cout << "Enter policy number: ";
        cin >> no;
        int pos = findPolicy(no);

        if (pos == -1) cout << "Policy not found." << endl;
        else policies[pos]->show();
    }

    void showPolicies() {
        if (pCount == 0) cout << "No policies." << endl;
        for (int i = 0; i < pCount; i++) {
            policies[i]->show();
            cout << "----------------" << endl;
        }
    }

    void payPremium() {
        string no;
        double amount;
        cout << "Enter policy number: ";
        cin >> no;
        int pos = findPolicy(no);

        if (pos == -1 || policies[pos]->status == "Cancelled") {
            cout << "Active policy not found." << endl;
            return;
        }

        cout << "Amount due: " << policies[pos]->premium - policies[pos]->paid << endl;
        cout << "Enter amount: ";
        cin >> amount;

        if (amount > policies[pos]->premium - policies[pos]->paid) {
            cout << "Amount is too high." << endl;
            return;
        }

        policies[pos]->paid = policies[pos]->paid + amount;
        cout << "Payment done." << endl;
    }

    void addClaim() {
        if (clCount == SIZE) {
            cout << "Claim list is full." << endl;
            return;
        }

        string no;
        cout << "Enter policy number: ";
        cin >> no;

        if (findPolicy(no) == -1) {
            cout << "Policy not found." << endl;
            return;
        }

        claims[clCount].id = clCount + 1;
        claims[clCount].policyNo = no;
        cout << "Enter claim amount: ";
        cin >> claims[clCount].amount;
        claims[clCount].status = "Pending";
        clCount++;
        cout << "Claim added." << endl;
    }

    void reviewClaim() {
        int id, choice;
        cout << "Enter claim ID: ";
        cin >> id;

        for (int i = 0; i < clCount; i++) {
            if (claims[i].id == id) {
                cout << "1.Approve  2.Reject: ";
                cin >> choice;
                if (choice == 1) claims[i].status = "Approved";
                else claims[i].status = "Rejected";
                cout << "Claim updated." << endl;
                return;
            }
        }
        cout << "Claim not found." << endl;
    }

    void renewPolicy() {
        string no, date;
        cout << "Enter policy number: ";
        cin >> no;
        int pos = findPolicy(no);

        if (pos == -1) {
            cout << "Policy not found." << endl;
            return;
        }

        cout << "Enter new expiry date: ";
        cin >> date;
        policies[pos]->date = date;
        policies[pos]->status = "Active";
        cout << "Policy renewed." << endl;
    }

    void cancelPolicy() {
        string no;
        cout << "Enter policy number: ";
        cin >> no;
        int pos = findPolicy(no);

        if (pos == -1) cout << "Policy not found." << endl;
        else {
            policies[pos]->status = "Cancelled";
            cout << "Policy cancelled." << endl;
        }
    }

    void report() {
        cout << "Customers: " << cCount << endl;
        cout << "Policies: " << pCount << endl;
        cout << "Claims: " << clCount << endl;
    }

public:
    InsuranceSystem() {
        customers = new Customer[SIZE];
        policies = new Policy*[SIZE];
        claims = new Claim[SIZE];
        cCount = 0;
        pCount = 0;
        clCount = 0;
    }

    ~InsuranceSystem() {
        delete[] customers;
        for (int i = 0; i < pCount; i++) delete policies[i];
        delete[] policies;
        delete[] claims;
    }

    void run() {
        string user, pass;
        cout << "Username: ";
        cin >> user;
        cout << "Password: ";
        cin >> pass;

        if (user != "admin" || pass != "admin123") {
            cout << "Wrong login." << endl;
            return;
        }

        int choice;
        do {
            cout << "\n1.Add Customer" << endl;
            cout << "2.Search Customer" << endl;
            cout << "3.Show Customers" << endl;
            cout << "4.Create Policy" << endl;
            cout << "5.Show Policy" << endl;
            cout << "6.Show Policies" << endl;
            cout << "7.Pay Premium" << endl;
            cout << "8.Add Claim" << endl;
            cout << "9.Approve/Reject Claim" << endl;
            cout << "10.Renew Policy" << endl;
            cout << "11.Cancel Policy" << endl;
            cout << "12.Report" << endl;
            cout << "0.Exit" << endl;
            cout << "Choose: ";
            cin >> choice;

            if (choice == 1) addCustomer();
            else if (choice == 2) searchCustomer();
            else if (choice == 3) showCustomers();
            else if (choice == 4) createPolicy();
            else if (choice == 5) showPolicy();
            else if (choice == 6) showPolicies();
            else if (choice == 7) payPremium();
            else if (choice == 8) addClaim();
            else if (choice == 9) reviewClaim();
            else if (choice == 10) renewPolicy();
            else if (choice == 11) cancelPolicy();
            else if (choice == 12) report();
        } while (choice != 0);
    }
};

int main() {
    InsuranceSystem app;
    app.run();
    return 0;
}
