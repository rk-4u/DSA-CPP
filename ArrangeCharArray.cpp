#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    char ch[4] = {'d', 'a', 'c', 'b'};
    int arr[4] = {4, 2, 3, 1};
    char temp[4];
    for (int i = 0; i < 4; i++) {
        if(arr[i] == 0)
        {
            temp [arr[i]] = ch[i];

        }
        else if (arr[i] == 1)
        {
            temp [arr[i]] = ch[i];

        }
        else if (arr[i] == 2)
        {
            temp [arr[i]] = ch[i];

        }
        else if (arr[i] == 3)
        {
            temp [arr[i]] = ch[i];

        }

}
    cout << "Arranged character array: ";
    for (int i = 0; i < 4; i++) {
        cout << temp[i] << " ";
    }
    return 0;
}