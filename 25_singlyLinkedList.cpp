#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// Create first node
void createList(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    head = newNode;
    cout << "List created with " << value << endl;
}

// Insert at end
void insertNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if(head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    cout << value << " inserted\n";
}

// Delete first occurrence of value
void deleteNode(int value) {
    if(head == NULL) {
        cout << "List is empty\n";
        return;
    }

    if(head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        cout << value << " deleted\n";
        return;
    }

    Node* temp = head;
    while(temp->next != NULL && temp->next->data != value) {
        temp = temp->next;
    }

    if(temp->next == NULL) {
        cout << "Value not found\n";
    } else {
        Node* del = temp->next;
        temp->next = del->next;
        delete del;
        cout << value << " deleted\n";
    }
}

// Traverse the linked list
void traverse() {
    if(head == NULL) {
        cout << "List is empty\n";
        return;
    }
    Node* temp = head;
    cout << "List elements: ";
    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\n1. Create List";
        cout << "\n2. Insert Node";
        cout << "\n3. Delete Node";
        cout << "\n4. Traverse List";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice) {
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

    } while(choice != 5);

    return 0;
}
