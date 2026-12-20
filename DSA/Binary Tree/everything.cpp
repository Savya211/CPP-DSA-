#include <iostream>
#include <vector>
#include <queue>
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

 void preordertraverse(Node* root) {
        if (root == NULL) {
            return;
        }
        cout << root->data << " ";
        preordertraverse(root->left);
        preordertraverse(root->right);
    }

    void inorder(Node* root) {
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(Node* root) {
    if (root == NULL) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void levelorder(Node* root) {
    queue<Node*> q;

    q.push(root);
    q.push(NULL);

    while(q.size() > 0) {
        Node* curr = q.front();
        q.pop();

        if (curr == NULL) {
            if (!q.empty()) {
                cout << endl;
                q.push(NULL);
                continue;
        } else {
            break;
        }
    }

        cout << curr->data << " ";
        if (curr->left != NULL) {
            q.push(curr->left);
        }
        if (curr->right != NULL) {
            q.push(curr->right);
        }
    }
}

int height(Node* root) {

    if (root == NULL) {
        return 0;
    }

    int leftht = height(root->left);
    int rightht = height(root->right);
    return max(leftht, rightht) + 1;
}

int count(Node* root) {
    if (root == NULL) {
        return 0;
    }
    return count(root->left) + count(root->right) + 1;
}

int sum(Node* root) {
    if (root == NULL) {
        return 0;
    }
    return sum(root->left) + sum(root->right) + root->data;
}

int main() {
    vector<int> preorder = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node* root = buildtree(preorder);
    cout << "Preorder traversal: " << endl;
    preordertraverse(root);
    cout << endl;
    cout << "Levelorder traversal: " << endl;
    levelorder(root);
    cout << endl;
    cout << "Inorder traversal: " << endl;
    inorder(root);
    cout << endl;
    cout << "Postorder traversal: " << endl;
    postorder(root);
    cout << endl;
    cout <<"height: " << height(root) << endl;
    cout << "Total no. of nodes: " << count(root) << endl;
    cout << "Sum of all nodes: " << sum(root) << endl;
    return 0;
}