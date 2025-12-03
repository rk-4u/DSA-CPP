//15. write a program to implement binary search

#include <iostream>
using namespace std;

int main() {
    int arr[10], n, key, low, high, mid;
    cout << "Enter number of elements (sorted): ";
    cin >> n;

    cout << "Enter " << n << " sorted elements:\n";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter element to search: ";
    cin >> key;

    low = 0;
    high = n - 1;
    bool found = false;

    while(low <= high) {
        mid = (low + high) / 2;

        if(arr[mid] == key) {
            cout << "Element found at position " << mid << endl;
            found = true;
            break;
        }
        else if(arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if(!found)
        cout << "Element not found in array.\n";

    return 0;
}
