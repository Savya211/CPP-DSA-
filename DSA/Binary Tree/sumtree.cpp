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

    int sumtree(Node* root) {
        if (root == nullptr) {
            return 0;
        }

        int leftSum = sumtree(root->left);
        int rightSum = sumtree(root->right);

        root->data += leftSum + rightSum;
        return root->data;
    }

int main() {
    idx = -1; 
    vector<int> preorder = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node* root = buildtree(preorder);

    cout << "Before conversion:" << endl;
    preordertraverse(root);
    cout << endl;

    sumtree(root);

    cout << "After conversion:" << endl;
    preordertraverse(root);
    cout << endl;

    return 0;
}