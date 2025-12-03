//19. write a program to implement bucket sort

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[20];
    cout << "Enter " << n << " elements (0-99):\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int buckets[10][20];  // 10 buckets, each can hold up to 20 elements
    int count[10];        // count of elements in each bucket

    for (int i = 0; i < 10; i++)
        count[i] = 0;

    // Distribute elements into buckets
    for (int i = 0; i < n; i++) {
        int index = arr[i] / 10;  // Bucket index (0–9)
        buckets[index][count[index]] = arr[i];
        count[index]++;
    }

    // Sort each bucket (using simple Bubble Sort)
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < count[i] - 1; j++) {
            for (int k = 0; k < count[i] - j - 1; k++) {
                if (buckets[i][k] > buckets[i][k + 1]) {
                    int temp = buckets[i][k];
                    buckets[i][k] = buckets[i][k + 1];
                    buckets[i][k + 1] = temp;
                }
            }
        }
    }

    // Combine all buckets into the main array
    int k = 0;
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < count[i]; j++) {
            arr[k++] = buckets[i][j];
        }
    }

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << endl;
    return 0;
}
