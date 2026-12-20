#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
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

    if (idx >= static_cast<int>(preorder.size()) || preorder[idx] == -1) {
        return nullptr;
    }

    Node* root = new Node(preorder[idx]);
    root->left = buildtree(preorder);
    root->right = buildtree(preorder);
    return root;
}

    int widthOfBinaryTree(Node* root) {
        if (!root) {
            return 0;
        }

        // Queue stores {node, index}
        queue<pair<Node*, long long>> q;
        q.push({root, 0});
        int maxW = 0;

        while (!q.empty()) {
            int currS = q.size();
            long long stidx = q.front().second; // leftmost index of this level
            long long endidx = q.back().second; // rightmost index of this level

            maxW = max(maxW, (int)(endidx - stidx + 1));

            for (int i = 0; i < currS; i++) {
                auto curr = q.front();
                q.pop();

                long long curIndex = curr.second - stidx; // normalize to prevent overflow

                    if (curr.first->left) {
                        q.push({curr.first->left, curIndex * 2 + 1});
                    }
                    if (curr.first->right) {
                        q.push({curr.first->right, curIndex * 2 + 2});
                    }
            }
        }
        return maxW;
    }

int main() {
    vector<int> preorder = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node* root = buildtree(preorder);
    cout << "Maximum width of the binary tree: " << widthOfBinaryTree(root) << endl;
    return 0;
}