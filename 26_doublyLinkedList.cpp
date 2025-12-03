#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* head = NULL;

// Create list (first node)
void createList(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    head = newNode;
    cout << "List created with " << value << endl;
}

// Insert node at end
void insertNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
    cout << value << " inserted\n";
}

// Delete first occurrence of value
void deleteNode(int value) {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    Node* temp = head;

    // if first node is to be deleted
    if (temp->data == value) {
        head = temp->next;
        if (head != NULL)
            head->prev = NULL;
        
        delete temp;
        cout << value << " deleted\n";
        return;
    }

    while (temp != NULL && temp->data != value)
        temp = temp->next;

    if (temp == NULL) {
        cout << "Value not found\n";
        return;
    }

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    temp->prev->next = temp->next;

    delete temp;
    cout << value << " deleted\n";
}

// Traverse forward
void traverseForward() {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    cout << "Forward Traversal: ";
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Traverse backward
void traverseBackward() {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    cout << "Backward Traversal: ";
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->prev;
    }
    cout << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\n1. Create List";
        cout << "\n2. Insert Node";
        cout << "\n3. Delete Node";
        cout << "\n4. Display Forward";
        cout << "\n5. Display Backward";
        cout << "\n6. Exit";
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
            traverseForward();
            break;

        case 5:
            traverseBackward();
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
