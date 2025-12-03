#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// Create list (first node)
void createList(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = newNode; // points to itself
    head = newNode;
    cout << "Circular Linked List created with " << value << endl;
}

// Insert at end
void insertNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;

    if (head == NULL) {
        newNode->next = newNode;
        head = newNode;
        cout << value << " inserted\n";
        return;
    }

    Node* temp = head;
    while (temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;
    cout << value << " inserted\n";
}

// Delete by value
void deleteNode(int value) {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    Node* temp = head;
    Node* prev = NULL;

    // Case 1: deleting head
    if (head->data == value) {
        if (head->next == head) { // only one node
            delete head;
            head = NULL;
            cout << value << " deleted\n";
            return;
        }

        while (temp->next != head)
            temp = temp->next; // reach last node

        temp->next = head->next;
        Node* del = head;
        head = head->next;
        delete del;
        cout << value << " deleted\n";
        return;
    }

    // Case 2: deleting other nodes
    temp = head;
    do {
        prev = temp;
        temp = temp->next;
    } while (temp != head && temp->data != value);

    if (temp == head) {
        cout << "Value not found\n";
        return;
    }

    prev->next = temp->next;
    delete temp;
    cout << value << " deleted\n";
}

// Traversal
void traverse() {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    cout << "Circular Linked List: ";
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
