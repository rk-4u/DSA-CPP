#include <iostream>
using namespace std;

#define T 2  // Minimum degree

// Node structure
class BTreeNode {
public:
    int keys[2*T - 1];  
    BTreeNode *child[2*T];
    int n;             
    bool leaf;         

    BTreeNode(bool isLeaf) {
        leaf = isLeaf;
        n = 0;
    }

    // Display (Traversal)
    void traverse() {
        int i;
        for (i = 0; i < n; i++) {
            if (!leaf)
                child[i]->traverse();
            cout << keys[i] << " ";
        }
        if (!leaf)
            child[i]->traverse();
    }

    // Search
    BTreeNode* search(int key) {
        int i = 0;
        while (i < n && key > keys[i])
            i++;

        if (i < n && keys[i] == key)
            return this;

        if (leaf) 
            return NULL;

        return child[i]->search(key);
    }

    // Insert Non-Full
    void insertNonFull(int key) {
        int i = n - 1;

        if (leaf) {
            while (i >= 0 && keys[i] > key) {
                keys[i + 1] = keys[i];
                i--;
            }
            keys[i + 1] = key;
            n = n + 1;
        }
        else {
            while (i >= 0 && keys[i] > key)
                i--;

            if (child[i + 1]->n == 2*T - 1) {
                splitChild(i + 1, child[i + 1]);

                if (keys[i + 1] < key)
                    i++;
            }
            child[i + 1]->insertNonFull(key);
        }
    }

    // Split child node
    void splitChild(int i, BTreeNode *y) {
        BTreeNode *z = new BTreeNode(y->leaf);
        z->n = T - 1;

        for (int j = 0; j < T - 1; j++)
            z->keys[j] = y->keys[j + T];

        if (!y->leaf) {
            for (int j = 0; j < T; j++)
                z->child[j] = y->child[j + T];
        }

        y->n = T - 1;

        for (int j = n; j >= i+1; j--)
            child[j + 1] = child[j];

        child[i + 1] = z;

        for (int j = n - 1; j >= i; j--)
            keys[j + 1] = keys[j];

        keys[i] = y->keys[T - 1];
        n++;
    }
};

// B-Tree main class
class BTree {
public:
    BTreeNode *root;

    BTree() {
        root = NULL;
    }

    void traverse() {
        if (root)
            root->traverse();
        cout << endl;
    }

    BTreeNode* search(int key) {
        return (root == NULL) ? NULL : root->search(key);
    }

    void insert(int key) {
        if (root == NULL) {
            root = new BTreeNode(true);
            root->keys[0] = key;
            root->n = 1;
        }
        else {
            if (root->n == 2*T - 1) {
                BTreeNode *s = new BTreeNode(false);
                s->child[0] = root;
                s->splitChild(0, root);

                int i = 0;
                if (s->keys[0] < key)
                    i++;
                s->child[i]->insertNonFull(key);

                root = s;
            }
            else
                root->insertNonFull(key);
        }
    }
};

// MAIN
int main() {
    BTree tree;
    int choice, value;

    do {
        cout << "\nB-TREE MENU\n";
        cout << "1. Insert\n2. Search\n3. Display (Traversal)\n4. Exit\n";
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
                cout << "B-Tree Traversal: ";
                tree.traverse();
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
