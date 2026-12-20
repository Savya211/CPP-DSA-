#include <iostream>
#include <vector>
using namespace std;

class Node {
    public:
    int data;
    Node*  left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }

};

static int idx = -1;

Node* buildtree(const vector<int>& preorder) {
    idx++;

    if (idx >= static_cast<int>(preorder.size()) || preorder[idx] == -1) {
        return nullptr;
    }

    Node* root = new Node(preorder[idx]);
    root->left = buildtree(preorder);
    root->right = buildtree(preorder);
    return root;
}

void preordertraverse(Node* root) {
    if (root == nullptr) {
        return;
    }
        cout << root->data << " ";
        preordertraverse(root->left);
        preordertraverse(root->right);
    }

void inordertraverse(Node* root) {
    if (root == nullptr) {
        return;
    }
    inordertraverse(root->left);
    cout << root->data << " ";
    inordertraverse(root->right);
}

void postordertraverse(Node* root) {
    if (root == nullptr) {
        return;
    }
    postordertraverse(root->left);
    postordertraverse(root->right);
    cout << root->data << " ";
}

int main() {
    idx = -1; // reset index before building the tree
    vector<int> preorder = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node* root = buildtree(preorder);

    preordertraverse(root);
    cout << endl;
    
    inordertraverse(root);
    cout << endl;

    postordertraverse(root);
    cout << endl;
    
    return 0;
}