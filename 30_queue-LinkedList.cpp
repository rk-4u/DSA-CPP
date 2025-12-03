#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node *front = NULL, *rear = NULL;

// Enqueue (Insert at rear)
void enqueue(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if (rear == NULL) { // Empty queue
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    cout << value << " inserted\n";
}

// Dequeue (Remove from front)
void dequeue() {
    if (front == NULL) {
        cout << "Queue is Empty\n";
        return;
    }
    Node* temp = front;
    cout << temp->data << " deleted\n";
    front = front->next;

    if (front == NULL) // Queue becomes empty
        rear = NULL;

    delete temp;
}

// Peek (Get front value)
void peek() {
    if (front == NULL) {
        cout << "Queue is Empty\n";
        return;
    }
    cout << "Front element: " << front->data << endl;
}

// Display queue
void display() {
    if (front == NULL) {
        cout << "Queue is Empty\n";
        return;
    }
    cout << "Queue elements: ";
    Node* temp = front;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\n1. Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            enqueue(value);
            break;

        case 2:
            dequeue();
            break;

        case 3:
            peek();
            break;

        case 4:
            display();
            break;

        case 5:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 5);

    return 0;
}
