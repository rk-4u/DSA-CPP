#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    char chars[SIZE] = {'A','B','C','D','E'};
    int order[SIZE]   = {3,1,4,0,2};
    char result[SIZE];

    for(int i=0;i<SIZE;i++){
        if(order[i] >= 0 && order[i] < SIZE)
            result[order[i]] = chars[i];
    }

    cout << "Original chars: ";
    for(int i=0;i<SIZE;i++) cout << chars[i] << " ";
    cout << "\nOrder array:   ";
    for(int i=0;i<SIZE;i++) cout << order[i] << " ";
    cout << "\nRearranged:    ";
    for(int i=0;i<SIZE;i++) cout << result[i] << " ";
    cout << endl;

    return 0;
}
