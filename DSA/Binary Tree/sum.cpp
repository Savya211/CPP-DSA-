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
Node* buildtree(vector<int> preorder) {
    idx++;

    if (preorder[idx] == -1) {
        return NULL;
    }

    Node* root = new Node(preorder[idx]);
    root->left = buildtree(preorder);
    root->right = buildtree(preorder);
    return root;
}

int sum(Node* root) {
    if (root == NULL) {
        return 0;
    }
    return sum(root->left) + sum(root->right) + root->data;
}

int product(Node* root) {
    if (root == NULL) {
        return 1; 
    }
    return product(root->left) * product(root->right) * root->data;
}

int main() {
    vector<int> preorder = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node* root = buildtree(preorder);

    cout << "Sum of all nodes: " << sum(root) << endl;
    cout << "Product of all nodes: " << product(root) << endl; 
    return 0;
}