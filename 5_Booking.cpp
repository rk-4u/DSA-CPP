#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    int seat[SIZE];
    bool booked[SIZE];

    for(int i=0;i<SIZE;i++)
        booked[i] = false;

    int choice;
    do {
        cout << "\n1. Book Seat";
        cout << "\n2. Display Seats and Addresses";
        cout << "\n3. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            int s, passengerID;
            cout << "Enter seat number (0-" << SIZE-1 << "): ";
            cin >> s;
            if(s>=0 && s<SIZE){
                if(!booked[s]){
                    cout << "Enter Passenger ID: ";
                    cin >> passengerID;
                    seat[s] = passengerID;
                    booked[s] = true;
                    cout << "Seat " << s << " booked successfully.\n";
                } else {
                    cout << "Seat already booked!\n";
                }
            } else {
                cout << "Invalid seat number.\n";
            }
        }
        else if (choice == 2) {
            cout << "\nSeat | Status       | Address\n";
            for(int i=0;i<SIZE;i++){
                cout << i << "    | ";
                if(booked[i])
                    cout << seat[i] << " (Booked)";
                else
                    cout << "(Empty)";
                cout << "  | " << &seat[i] << endl;
            }
        }
        else if (choice == 3) {
            cout << "Exiting...\n";
        }
        else {
            cout << "Invalid choice.\n";
        }
    } while (choice != 3);

    return 0;
}
