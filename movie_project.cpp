#include <iostream>
#include <string>

using namespace std;

const int MAX_USERS = 100;

class Booking {
private:
    string userName;
    string movieName;
    string movieType;
    int movieDuration;

public:
    void setDetails(string name, string movie, string type, int duration) {
        userName = name;
        movieName = movie;
        movieType = type;
        movieDuration = duration;
    }
    
    

   
    void displayAdminReport() const {
        cout << "         ADMIN REPORT          \n";
        cout << " User Name      : " << userName << "\n";
        cout << " Movie Name     : " << movieName << "\n";
        cout << " Movie Type     : " << movieType << "\n";
        cout << " Duration       : " << movieDuration << " mins\n";
        cout << "-------------------------------\n";
    }

    
    void displayTicketCounterInfo() const {
        cout << "    TICKET COUNTER INFO        \n";
        cout << " Movie Name     : " << movieName << "\n";
        cout << " Duration       : " << movieDuration << " mins\n";
        cout << "-------------------------------\n";
    }

        void displayTheaterHouseInfo() const {
        cout << "     THEATER HOUSE INFO        \n";
        cout << " Movie Type     : " << movieType << "\n";
        cout << "-------------------------------\n";
    }
    
};

int main() {
    int totalUsers;

    cout << "   MOVIE TICKET BOOKING SYSTEM   \n";
    cout << "   WELCOME , WE ARE HERE TO INCREASE YOUR MOVIE EXPERIENCE   \n";
    cout << " ---------------------------------------------------------------   \n";
    cout << "NUMBER OF TICKETS YOU WANT TO BOOK (Max " << MAX_USERS << "): ";
    cin >> totalUsers;

    if (totalUsers <= 0 || totalUsers > MAX_USERS) {
        cout << "Invalid number of users!\n";
        return 1;
    }

   
    Booking bookings[MAX_USERS];

    for (int i = 0; i < totalUsers; i++) {
        string name, movie, type;
        int duration;

        cout << "\nENTER BOOKING DETAILS:\n";
        cout << "Enter User Name             : ";
        cin >> name;
        cout << "Enter Movie Name            : ";
        cin >> movie;
        cout << "Enter Movie Type (2D/3D/IMAX): ";
        cin >> type;
        cout << "Enter Duration (in mins)    : ";
        cin >> duration;

        bookings[i].setDetails(name, movie, type, duration);
    }
    
    
    

    
    cout << "        1. ADMIN DEPARTMENT VIEW        \n";
    
    for (int i = 0; i < totalUsers; i++) {
        bookings[i].displayAdminReport();
    }

   
    cout << "    2. TICKET COUNTER DEPARTMENT VIEW   \n";
   
    for (int i = 0; i < totalUsers; i++) {
        bookings[i].displayTicketCounterInfo();
    }

    
    cout << "    3. THEATER HOUSE DEPARTMENT VIEW    \n";
   
    for (int i = 0; i < totalUsers; i++) {
        bookings[i].displayTheaterHouseInfo();
    }

    cout << "\n       BOOKING COMPLETED SUCCESSFULLY   \n";

    return 0;
}
