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
            
            for(int i=0; i < SIZE; i++){
                char vote;
                cout << "Person " << i+1 << " please Vote for A or B :  " ;
                cin >> vote;
                    if(vote == 'A'){
                        A++;
                    }
                    else if(vote == 'B'){
                        B++;
                    }
                    else {
                        cout << "Inavalid choice or lower case ... Please enter you choice in capital A or B" << endl;
                        i--;
                    }
                
            }

        }
        else if (choice == 2) {
            char win;
            if(A>B){
                win = 'A';
            }
            else if(B>A) {
                win = 'B';
            }
            else {
                cout << "Winner is not declared..!";
            }
            cout << "Winner is : " << win << endl;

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
