#include <iostream>
#include <vector>
#include <queue>
#include <map>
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

void topView(Node* root) {
    queue<pair<Node*, int>> q;
    map<int, int> m;
    q.push({root, 0});

    while (q.size() > 0) {
        pair<Node*, int> curr = q.front();
        int currHD = q.front().second;
        q.pop();

        if(m.find(currHD) == m.end()) {
            m[currHD] = curr.first->data;
        }

        if(curr.first->left != NULL) {
            q.push({curr.first->left, currHD - 1});
        }
        if(curr.first->right != NULL) {
            q.push({curr.first->right, currHD + 1});
        }
    }

    for(auto i : m) {
        cout << i.second << " ";
    }

    cout << endl;
}

void bottomView(Node* root) {
    queue<pair<Node*, int>> q;
    map<int, int> m;
    q.push({root, 0});

    while (q.size() > 0) {
        pair<Node*, int> curr = q.front();
        int currHD = q.front().second;
        q.pop();

            m[currHD] = curr.first->data;

        if(curr.first->left != NULL) {
            q.push({curr.first->left, currHD - 1});
        }
        if(curr.first->right != NULL) {
            q.push({curr.first->right, currHD + 1});
        }
    }

    for(auto i : m) {
        cout << i.second << " ";
    }

    cout << endl;
}

int main() {
    vector<int> preorder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    Node* root = buildtree(preorder);

    cout << "Top View: " << endl;
    topView(root);

    cout << "Bottom View: " << endl;
    bottomView(root);
    
    return 0;
}