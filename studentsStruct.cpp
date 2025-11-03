#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    string course;
    string contact;
};

int main() {
    const int MAX = 100;        
    Student students[MAX]; 
    int count = 0;              
    int choice;

    do {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Insert Student\n";
        cout << "2. Search Student\n";
        cout << "3. Display All\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            if (count < MAX) {
                cout << "\nEnter Name: ";
                getline(cin, students[count].name);

                cout << "Enter Course: ";
                getline(cin, students[count].course);

                cout << "Enter Contact: ";
                getline(cin, students[count].contact);

                cout << "\n Student record inserted successfully!\n";
                count++;
            } else {
                cout << "\n Database is full. Cannot insert more students.\n";
            }
        }
        else if (choice == 2) {
            string searchName;
            bool found = false;
            cout << "\nEnter the name to search: ";
            getline(cin, searchName);

            for (int i = 0; i < count; i++) {
                if (students[i].name == searchName) {
                    cout << "\n Student Found!\n";
                    cout << "Name   : " << students[i].name << endl;
                    cout << "Course : " << students[i].course << endl;
                    cout << "Contact: " << students[i].contact << endl;
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "\n Student not found!\n";
            }
        }
        else if (choice == 3) {
            if (count == 0) {
                cout << "\nNo student records to display.\n";
            } else {
                cout << "\n===== All Student Records =====\n";
                for (int i = 0; i < count; i++) {
                    cout << "\nStudent " << (i + 1) << ":\n";
                    cout << "Name   : " << students[i].name << endl;
                    cout << "Course : " << students[i].course << endl;
                    cout << "Contact: " << students[i].contact << endl;
                }
            }
        }
        else if (choice == 4) {
            cout << "\nExiting... Goodbye!\n";
        }
        else {
            cout << "\nInvalid choice! Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}
