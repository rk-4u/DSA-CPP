#include <iostream>
using namespace std;

// Function to heapify a subtree rooted at index i
void heapify(int arr[], int n, int i) {
    int largest = i;       
    int left = 2 * i + 1;  
    int right = 2 * i + 2; 

    // Check if left child exists and is greater than parent
    if (left < n && arr[left] > arr[largest])
        largest = left;

    // Check if right child exists and is greater than current largest
    if (right < n && arr[right] > arr[largest])
        largest = right;

    // If root is not the largest, swap and continue heapifying
    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

// Heap Sort Function
void heapSort(int arr[], int n) {

    // Step 1: Build max-heap
    for (int i = (n / 2) - 1; i >= 0; i--)
        heapify(arr, n, i);

    // Step 2: One by one extract elements from heap
    for (int i = n - 1; i >= 0; i--) {
        swap(arr[0], arr[i]);  // Move largest element to end
        heapify(arr, i, 0);    // Heapify remaining part
    }
}

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    heapSort(arr, n);

    cout << "Sorted array in ascending order: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
