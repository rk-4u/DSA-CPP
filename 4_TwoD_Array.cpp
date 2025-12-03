#include <iostream>
using namespace std;

int main() {
    int rows, cols, baseAddress, elementSize;
    
    cout << "Enter number of rows: ";
    cin >> rows;

    cout << "Enter number of columns: ";
    cin >> cols;

    cout << "Enter base address: ";
    cin >> baseAddress;

    cout << "Enter size of each element (in bytes): ";
    cin >> elementSize;

    int i, j;
    cout << "Enter row index: ";
    cin >> i;
    cout << "Enter column index: ";
    cin >> j;

    if(i < 0 || i >= rows || j < 0 || j >= cols) {
        cout << "\nInvalid index!" << endl;
    } else {
        int address = baseAddress + ( (i * cols) + j ) * elementSize;
        cout << "\nAddress of element [" << i << "][" << j << "] is: " << address << endl;
    }

    return 0;
}
