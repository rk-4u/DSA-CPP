//24. write a program to implement double ended queue

#include <iostream>
using namespace std;

#define SIZE 5

int arr[SIZE];
int front = -1, rear = -1;

bool isFull() {
    return (front == 0 && rear == SIZE - 1) || (front == rear + 1);
}

bool isEmpty() {
    return (front == -1);
}

void insertFront(int value) {
    if (isFull()) {
        cout << "Deque is Full\n";
        return;
    }
    if (front == -1) {       // first element
        front = rear = 0;
    }
    else if (front == 0) {
        front = SIZE - 1;
    }
    else {
        front--;
    }
    arr[front] = value;
    cout << value << " inserted at front\n";
}

void insertRear(int value) {
    if (isFull()) {
        cout << "Deque is Full\n";
        return;
    }
    if (front == -1) {       // first element
        front = rear = 0;
    }
    else if (rear == SIZE - 1) {
        rear = 0;
    }
    else {
        rear++;
    }
    arr[rear] = value;
    cout << value << " inserted at rear\n";
}

void deleteFront() {
    if (isEmpty()) {
        cout << "Deque is Empty\n";
        return;
    }
    cout << arr[front] << " deleted from front\n";

    if (front == rear) {     // only one element
        front = rear = -1;
    }
    else if (front == SIZE - 1) {
        front = 0;
    }
    else {
        front++;
    }
}

void deleteRear() {
    if (isEmpty()) {
        cout << "Deque is Empty\n";
        return;
    }
    cout << arr[rear] << " deleted from rear\n";

    if (front == rear) {     // only one element
        front = rear = -1;
    }
    else if (rear == 0) {
        rear = SIZE - 1;
    }
    else {
        rear--;
    }
}

void display() {
    if (isEmpty()) {
        cout << "Deque is Empty\n";
        return;
    }

    cout << "Deque elements: ";
    int i = front;

    while (true) {
        cout << arr[i] << " ";
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\n1. Insert Front\n2. Insert Rear\n3. Delete Front\n4. Delete Rear\n5. Display\n6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                insertFront(value);
                break;

            case 2:
                cout << "Enter value: ";
                cin >> value;
                insertRear(value);
                break;

            case 3:
                deleteFront();
                break;

            case 4:
                deleteRear();
                break;

            case 5:
                display();
                break;

            case 6:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while (choice != 6);

    return 0;
}
