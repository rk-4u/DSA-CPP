#include <iostream>
using namespace std;

#define SIZE 5

int arr[SIZE];
int front = -1;
int rear = -1;

void insertion(int value) {
    if ((front == 0 && rear == SIZE - 1) || (rear + 1 == front)) {
        cout << "Queue is Full\n";
        return;
    }

    if (front == -1)
        front = 0;

    rear = (rear + 1) % SIZE;
    arr[rear] = value;

    cout << value << " inserted\n";
}

void deletionQ() {
    if (front == -1) {
        cout << "Queue is Empty\n";
        return;
    }

    cout << arr[front] << " deleted\n";

    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
}

void display() {
    if (front == -1) {
        cout << "Queue is Empty\n";
        return;
    }

    cout << "Queue elements: ";
    int i = front;

    while (true) {
        cout << arr[i] << " ";
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\n1. Insertion\n2. Deletion\n3. Display\n4. Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                insertion(value);
                break;

            case 2:
                deletionQ();
                break;

            case 3:
                display();
                break;

            case 4:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice\n";
        }
    } while (choice != 4);

    return 0;
}
