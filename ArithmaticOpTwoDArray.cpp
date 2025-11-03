#include <iostream>
using namespace std;

int main() {
    const int ROW = 3;
    const int COL = 3;
    int A[ROW][COL], B[ROW][COL], Result[ROW][COL];
    int choice;

    // Input first matrix
    cout << "Enter elements of first 3x3 matrix (A):\n";
    for(int i=0;i<ROW;i++)
        for(int j=0;j<COL;j++)
            cin >> A[i][j];

    // Input second matrix
    cout << "Enter elements of second 3x3 matrix (B):\n";
    for(int i=0;i<ROW;i++)
        for(int j=0;j<COL;j++)
            cin >> B[i][j];

    do {
        cout << "\n1. Addition";
        cout << "\n2. Subtraction";
        cout << "\n3. Multiplication (element-wise)";
        cout << "\n4. Division (element-wise)";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "\nAddition of A and B:\n";
                for(int i=0;i<ROW;i++) {
                    for(int j=0;j<COL;j++) {
                        Result[i][j] = A[i][j] + B[i][j];
                        cout << Result[i][j] << "\t";
                    }
                    cout << "\n";
                }
                break;

            case 2:
                cout << "\nSubtraction of A - B:\n";
                for(int i=0;i<ROW;i++) {
                    for(int j=0;j<COL;j++) {
                        Result[i][j] = A[i][j] - B[i][j];
                        cout << Result[i][j] << "\t";
                    }
                    cout << "\n";
                }
                break;

            case 3:
                cout << "\nElement-wise Multiplication:\n";
                for(int i=0;i<ROW;i++) {
                    for(int j=0;j<COL;j++) {
                        Result[i][j] = A[i][j] * B[i][j];
                        cout << Result[i][j] << "\t";
                    }
                    cout << "\n";
                }
                break;

            case 4:
                cout << "\nElement-wise Division:\n";
                for(int i=0;i<ROW;i++) {
                    for(int j=0;j<COL;j++) {
                        if(B[i][j] != 0)
                            Result[i][j] = A[i][j] / B[i][j];
                        else
                            Result[i][j] = 0; // handle division by zero
                        cout << Result[i][j] << "\t";
                    }
                    cout << "\n";
                }
                break;

            case 5:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice\n";
        }
    } while(choice != 5);

    return 0;
}
