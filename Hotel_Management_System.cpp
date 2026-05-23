#include <iostream>
#include <fstream>
using namespace std;

class Hotel
{
    int roomNo;
    string name;
    int days;
    float bill;

public:
    void input()
    {
        cout << "\nEnter Room Number: ";
        cin >> roomNo;

        cin.ignore();

        cout << "Enter Customer Name: ";
        getline(cin, name);

        cout << "Enter Number of Days: ";
        cin >> days;

        bill = days * 1500;

        ofstream file("hotel.txt", ios::app);

        file << roomNo << " "
             << name << " "
             << days << " "
             << bill << endl;

        file.close();

        cout << "\nRoom Booked Successfully!" << endl;
        cout << "Total Bill = " << bill << endl;
    }

    void display()
    {
        ifstream file("hotel.txt");

        cout << "\n===== HOTEL RECORDS =====\n";

        while(file >> roomNo >> name >> days >> bill)
        {
            cout << "\nRoom No: " << roomNo << endl;
            cout << "Customer Name: " << name << endl;
            cout << "Days Stayed: " << days << endl;
            cout << "Total Bill: " << bill << endl;
        }

        file.close();
    }
};

int main()
{
    Hotel h;
    int choice;

    do
    {
        cout << "\n===== HOTEL MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Book Room" << endl;
        cout << "2. View Records" << endl;
        cout << "3. Exit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                h.input();
                break;

            case 2:
                h.display();
                break;

            case 3:
                cout << "Thank You!" << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while(choice != 3);

    return 0;
}