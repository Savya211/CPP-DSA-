#include <iostream>
using namespace std;

// Node structure for tree
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

// Function to insert element into the Min Heap (recursively)
Node* insert(Node* root, int val) {
    // If tree is empty
    if (root == nullptr)
        return new Node(val);

    // Insert in left subtree if smaller height (simple balancing)
    if (!root->left)
        root->left = insert(root->left, val);
    else if (!root->right)
        root->right = insert(root->right, val);
    else {
        // Choose side recursively (left biased)
        root->left = insert(root->left, val);
    }

    // Maintain Min Heap property (swap if child smaller than parent)
    if (root->left && root->left->data < root->data)
        swap(root->left->data, root->data);

    if (root->right && root->right->data < root->data)
        swap(root->right->data, root->data);

    return root;
}

// Inorder traversal (to show structure)
void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Preorder (to visualize heap structure)
void preorder(Node* root) {
    if (!root) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    Node* root = nullptr;

    root = insert(root, 10);
    root = insert(root, 5);
    root = insert(root, 15);
    root = insert(root, 2);
    root = insert(root, 20);

    cout << "Preorder Traversal (Heap structure): ";
    preorder(root);

    cout << "\nInorder Traversal: ";
    inorder(root);

    cout << "\n\nMin element (Root): " << root->data << endl;

    return 0;
}
