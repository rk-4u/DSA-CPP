#include <iostream>
using namespace std;

int main() {
    int size, baseAddress, elementSize;
    
    cout << "Enter size of array: ";
    cin >> size;

    cout << "Enter base address: ";
    cin >> baseAddress;

    cout << "Enter element size (in bytes): ";
    cin >> elementSize;

    int index;
    cout << "Enter index to find address: ";
    cin >> index;

    if(index < 0 || index >= size){
        cout << "Invalid index!" << endl;
    } else {
        int address = baseAddress + (index * elementSize);
        cout << "\nAddress of index " << index << " is: " << address << endl;
    }

    return 0;
}
