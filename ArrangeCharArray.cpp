#include <iostream>
using namespace std;

int main() {
    char ch[4] = {'d', 'a', 'c', 'b'};
    int arr[4] = {4, 2, 3, 1};
    char temp[4];

    for(int i = 0; i < 4; i++) {
        int index = arr[i] - 1;   
        temp[index] = ch[i];
    }

    cout << "Arranged character array: ";
    for(int i = 0; i < 4; i++)
        cout << temp[i] << " ";

    return 0;
}
