#include <iostream>
using namespace std;

#define ORDER 3   // Max children per node

class BPTreeNode {
public:
    int keys[ORDER];
    BPTreeNode* child[ORDER + 1];
    int n; 
    bool leaf;

    BPTreeNode(bool isLeaf) {
        leaf = isLeaf;
        n = 0;
        for(int i = 0 ; i < ORDER+1 ; i++)
            child[i] = NULL;
    }
};

class BPTree {
public:
    BPTreeNode* root;

    BPTree() {
        root = NULL;
    }

    // Search
    BPTreeNode* search(int key) {
        return searchRec(root, key);
    }

    BPTreeNode* searchRec(BPTreeNode* node, int key) {
        if (!node) return NULL;

        int i=0;
        while (i < node->n && key > node->keys[i])
            i++;

        if (node->leaf) {
            if (i < node->n && node->keys[i] == key)
                return node;
            return NULL;
        }

        return searchRec(node->child[i], key);
    }

    // Insert 
    void insert(int key) {
        if (root == NULL) {
            root = new BPTreeNode(true);
            root->keys[0] = key;
            root->n = 1;
        } 
        else {
            if (root->n == ORDER-1) { 
                BPTreeNode* newNode = new BPTreeNode(false);
                newNode->child[0] = root;
                splitChild(newNode, 0, root);

                int i = 0;
                if (newNode->keys[0] < key)
                    i++;
                insertNonFull(newNode->child[i], key);

                root = newNode;
            } 
            else {
                insertNonFull(root, key);
            }
        }
    }

    void insertNonFull(BPTreeNode* node, int key) {
        int i = node->n-1;

        if (node->leaf) {
            while (i >= 0 && node->keys[i] > key) {
                node->keys[i+1] = node->keys[i];
                i--;
            }
            node->keys[i+1] = key;
            node->n++;
        } 
        else {
            while (i >= 0 && key < node->keys[i])
                i--;

            i++;

            if (node->child[i]->n == ORDER-1) {
                splitChild(node, i, node->child[i]);

                if (key > node->keys[i])
                    i++;
            }
            insertNonFull(node->child[i], key);
        }
    }

    void splitChild(BPTreeNode* parent, int index, BPTreeNode* node) {
        BPTreeNode* newNode = new BPTreeNode(node->leaf);
        newNode->n = ORDER/2;

        for (int i = 0; i < ORDER/2; i++)
            newNode->keys[i] = node->keys[i + (ORDER/2)];

        if (!node->leaf) {
            for (int i = 0; i <= ORDER/2; i++)
                newNode->child[i] = node->child[i + (ORDER/2)];
        }

        node->n = ORDER/2;

        for (int i = parent->n; i >= index+1; i--)
            parent->child[i+1] = parent->child[i];

        parent->child[index+1] = newNode;

        parent->keys[index] = newNode->keys[0];
        parent->n++;
    }

    // Display leaves (sorted)
    void display() {
        if (!root) {
            cout << "Tree is empty\n";
            return;
        }

        BPTreeNode* temp = root;
        while (!temp->leaf)
            temp = temp->child[0];

        cout << "B+ Tree data (sorted): ";
        while (temp != NULL) {
            for (int i = 0; i < temp->n; i++)
                cout << temp->keys[i] << " ";
            temp = temp->child[ORDER]; 
        }
        cout << endl;
    }
};

// MAIN
int main() {
    BPTree tree;
    int choice, value;

    do {
        cout << "\n---- B+ TREE MENU ----\n";
        cout << "1. Insert\n2. Search\n3. Display Sorted\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                tree.insert(value);
                cout << value << " inserted.\n";
                break;

            case 2:
                cout << "Enter value to search: ";
                cin >> value;
                if (tree.search(value))
                    cout << value << " found.\n";
                else
                    cout << value << " not found.\n";
                break;

            case 3:
                tree.display();
                break;

            case 4:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }
    } while(choice != 4);

    return 0;
}
