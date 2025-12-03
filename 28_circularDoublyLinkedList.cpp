#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
};

Node* head = NULL;

// Create first node
void createList(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = newNode;   // points to itself
    newNode->prev = newNode;

    head = newNode;
    cout << "List created with " << value << endl;
}

// Insert at end
void insertNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;

    if (head == NULL) {
        createList(value);
        return;
    }

    Node* last = head->prev;  // last node

    newNode->next = head;
    newNode->prev = last;
    last->next = newNode;
    head->prev = newNode;

    cout << value << " inserted\n";
}

// Delete a node by value
void deleteNode(int value) {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    Node* temp = head;

    // Case: deleting the head node
    if (temp->data == value) {

        // If only one node
        if (temp->next == head) {
            delete temp;
            head = NULL;
            cout << value << " deleted\n";
            return;
        }

        // More than one node
        Node* last = head->prev;
        head = head->next;
        head->prev = last;
        last->next = head;

        delete temp;
        cout << value << " deleted\n";
        return;
    }

    // Delete non-head node
    temp = head->next;
    while (temp != head && temp->data != value)
        temp = temp->next;

    if (temp == head) {
        cout << "Value not found\n";
        return;
    }

    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;

    delete temp;
    cout << value << " deleted\n";
}

// Traverse forward
void traverse() {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    cout << "Circular Doubly Linked List: ";
    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);

    cout << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\n1. Create List";
        cout << "\n2. Insert Node";
        cout << "\n3. Delete Node";
        cout << "\n4. Display";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            createList(value);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> value;
            insertNode(value);
            break;

        case 3:
            cout << "Enter value to delete: ";
            cin >> value;
            deleteNode(value);
            break;

        case 4:
            traverse();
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
