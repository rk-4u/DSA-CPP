#include <iostream>
using namespace std;

#define SIZE 5

int main() {
    int queue[SIZE];
    int front = -1, rear = -1;
    int choice, value;

    do {
        cout << "\nQueue Operations Menu:";
        cout << "\n1. Insertion";
        cout << "\n2. Deletion";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                if(rear == SIZE - 1)
                    cout << "Queue Overflow! Cannot insert.\n";
                else {
                    cout << "Enter value to insert: ";
                    cin >> value;
                    if(front == -1) front = 0;
                    rear++;
                    queue[rear] = value;
                    cout << "Inserted " << value << " in the queue.\n";
                }
                break;

            case 2:
                if(front == -1 || front > rear)
                    cout << "Queue Underflow! Nothing to delete.\n";
                else {
                    cout << "Deleted element: " << queue[front] << endl;
                    front++;
                    if(front > rear)
                        front = rear = -1;
                }
                break;

            case 3:
                if(front == -1)
                    cout << "Queue is empty.\n";
                else {
                    cout << "Queue elements: ";
                    for(int i = front; i <= rear; i++)
                        cout << queue[i] << " ";
                    cout << endl;
                }
                break;

            case 4:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }
    } while(choice != 4);

    return 0;
}
