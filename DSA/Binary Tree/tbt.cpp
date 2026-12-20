#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
    bool lthread, rthread;
};

// Function to insert a new node
Node* insert(Node* root, int key) {
    Node *ptr = root, *parent = nullptr;

    while (ptr != nullptr) {
        if (key == ptr->data) {
            cout << "Duplicate key!\n";
            return root;
        }

        parent = ptr;

        if (key < ptr->data) {
            if (!ptr->lthread)
                ptr = ptr->left;
            else
                break;
        } else {
            if (!ptr->rthread)
                ptr = ptr->right;
            else
                break;
        }
    }

    Node* temp = new Node();
    temp->data = key;
    temp->lthread = true;
    temp->rthread = true;

    if (parent == nullptr) {
        root = temp;
        temp->left = temp->right = nullptr;
    } else if (key < parent->data) {
        temp->left = parent->left;
        temp->right = parent;
        parent->lthread = false;
        parent->left = temp;
    } else {
        temp->left = parent;
        temp->right = parent->right;
        parent->rthread = false;
        parent->right = temp;
    }

    return root;
}

// Function to find inorder successor
Node* inorderSuccessor(Node* ptr) {
    if (ptr->rthread)
        return ptr->right;

    ptr = ptr->right;
    while (!ptr->lthread)
        ptr = ptr->left;
    return ptr;
}

// Inorder traversal without recursion
void inorder(Node* root) {
    if (root == nullptr) {
        cout << "Tree is empty.\n";
        return;
    }

    Node* ptr = root;
    while (!ptr->lthread)
        ptr = ptr->left;

    while (ptr != nullptr) {
        cout << ptr->data << " ";
        ptr = inorderSuccessor(ptr);
    }
    cout << endl;
}

int main() {
    Node* root = nullptr;
    int choice, val;

    while (true) {
        cout << "\n--- Threaded Binary Tree ---\n";
        cout << "1. Insert Node\n";
        cout << "2. Inorder Traversal\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                root = insert(root, val);
                break;
            case 2:
                cout << "Inorder Traversal: ";
                inorder(root);
                break;
            case 3:
                cout << "Exiting...." << endl;
                return 0;
            default:
                cout << "Invalid choice!\n";
        }
    }
}