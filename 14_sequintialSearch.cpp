//14. write a program to implement sequential search

#include <iostream>
using namespace std;

int main() {
    int arr[10], n, key, found = 0;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter " << n << " elements:\n";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter element to search: ";
    cin >> key;

    for(int i = 0; i < n; i++) {
        if(arr[i] == key) {
            cout << "Element found at position " << i + 1 << endl;
            found = 1;
            break;
        }
    }

    if(!found)
        cout << "Element not found in array.\n";

    return 0;
}
