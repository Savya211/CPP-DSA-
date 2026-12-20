#include <iostream>
#include <vector>
#include <queue>

using namespace std;

class Node {
public:
    int data;
    Node* left;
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

void Kth(Node* root, int k) {

    if (root == NULL) {
        return;
    }

    if (k == 1) {
        cout << root->data << endl;
        return;
    }

    Kth(root->left, k - 1);
    Kth(root->right, k - 1);
}

int main() {
    vector<int> preorder = {1, 2, 7, -1, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    Node* root = buildtree(preorder);
    
    int n;
    cout << "Enter the level: ";
    cin >> n;

    Kth(root, n);
    return 0;
}