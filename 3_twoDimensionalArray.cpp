#include <iostream>
using namespace std;

int main() {
    const int ROW = 3;
    const int COL = 3;
    int A[ROW][COL], B[ROW][COL], C[ROW][COL];
    bool filledA=false, filledB=false;
    int choice;

    do {
        cout << "\n1. Insert Matrix A 4*4";
        cout << "\n2. Insert Matrix B 4*4";
        cout << "\n3. Display Matrices";
        cout << "\n4. Add (A+B)";
        cout << "\n5. Subtract (A-B)";
        cout << "\n6. Multiply (A*B)";
        cout << "\n7. Divide (A/B element-wise)";
        cout << "\n8. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if(choice==1){
            cout << "Enter elements of Matrix A:\n";
            for(int i=0;i<ROW;i++)
                for(int j=0;j<COL;j++)
                    cin >> A[i][j];
            filledA=true;
        }
        else if(choice==2){
            cout << "Enter elements of Matrix B:\n";
            for(int i=0;i<ROW;i++)
                for(int j=0;j<COL;j++)
                    cin >> B[i][j];
            filledB=true;
        }
        else if(choice==3){
            if(filledA){
                cout << "\nMatrix A:\n";
                for(int i=0;i<ROW;i++){
                    for(int j=0;j<COL;j++) cout << A[i][j] << "\t";
                    cout << "\n";
                }
            }
            if(filledB){
                cout << "\nMatrix B:\n";
                for(int i=0;i<ROW;i++){
                    for(int j=0;j<COL;j++) cout << B[i][j] << "\t";
                    cout << "\n";
                }
            }
        }
        else if(choice==4 && filledA && filledB){
            cout << "\nA+B:\n";
            for(int i=0;i<ROW;i++){
                for(int j=0;j<COL;j++){
                    C[i][j] = A[i][j] + B[i][j];
                    cout << C[i][j] << "\t";
                }
                cout << "\n";
            }
        }
        else if(choice==5 && filledA && filledB){
            cout << "\nA-B:\n";
            for(int i=0;i<ROW;i++){
                for(int j=0;j<COL;j++){
                    C[i][j] = A[i][j] - B[i][j];
                    cout << C[i][j] << "\t";
                }
                cout << "\n";
            }
        }
        else if(choice==6 && filledA && filledB){
            cout << "\nA*B:\n";
            for(int i=0;i<ROW;i++){
                for(int j=0;j<COL;j++){
                    C[i][j]=0;
                    for(int k=0;k<COL;k++)
                        C[i][j]+=A[i][k]*B[k][j];
                    cout << C[i][j] << "\t";
                }
                cout << "\n";
            }
        }
        else if(choice==7 && filledA && filledB){
            cout << "\nA/B (element-wise):\n";
            for(int i=0;i<ROW;i++){
                for(int j=0;j<COL;j++){
                    if(B[i][j]!=0) cout << (float)A[i][j]/B[i][j] << "\t";
                    else cout << "inf\t";
                }
                cout << "\n";
            }
        }
        else if(choice==8){
            cout << "Exiting...\n";
        }
        else{
            cout << "Invalid choice or matrices not filled\n";
        }

    } while(choice!=8);

    return 0;
}
