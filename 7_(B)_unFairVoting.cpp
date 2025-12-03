#include <iostream>
using namespace std;

int main() {
    const int SIZE = 15;  
    int A = 0;
    int B = 0;

    int choice;
    do {
        cout << "\n1. Vote Your Candidate A or B";
        cout << "\n2. Display Result of Election";
        cout << "\n3. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            
            for(int i = 0; i < SIZE; i++){
                char voteChoice;
                
                if ((i+1) % 5 == 0) {
                    cout << "Person " << i+1 << " vote is unfairly given to Candidate A!" << endl;
                    A++;  
                    continue;
                }

                cout << "Person " << i+1 << " please Vote for A or B :  " ;
                cin >> voteChoice;
                
                if(voteChoice == 'A'){
                    A++;
                }
                else if(voteChoice == 'B'){
                    B++;
                }
                else {
                    cout << "Invalid choice or lowercase... Please enter your choice in capital A or B" << endl;
                    i--; 
                }
            }

        }
        else if (choice == 2) {
            char win;
            if(A > B){
                win = 'A';
                cout << "Winner is : " << win << endl;
            }
            else if(B > A) {
                win = 'B';
                cout << "Winner is : " << win << endl;
            }
            else {
                cout << "It's a Tie. No winner declared..!" << endl;
            }
            cout << "Final Votes -> A: " << A << " | B: " << B << endl;
        }
        else if (choice == 3) {
            cout << "Exiting...\n";
        }
        else {
            cout << "Invalid choice\n";
        }
    } while (choice != 3);

    return 0;
}