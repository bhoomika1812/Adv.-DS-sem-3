//program to find if the given binary tree is strictly

#include <bits/stdc++.h>
using namespace std;

class node {
    public:
    int data;
    node *left;
    node *right;

    node (int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

int isStrictlyBinaryTree (node *temp) {
    if (temp == nullptr) {
        return 1; // An empty tree is considered strictly binary
    }
    if ((temp -> left == nullptr && temp -> right != nullptr) || 
        (temp -> left != nullptr && temp -> right == nullptr)) {
        return 0; // Not strictly binary if a node has only one child
    }
    return isStrictlyBinaryTree(temp -> left) && isStrictlyBinaryTree(temp -> right);
}

int main() {
    node *root = new node (1);
    root -> left = new node (2);
    root -> right = new node (3);
    root -> left -> left = new node (4);
    root -> left -> right = new node (5);
    root -> right -> left = new node (6);
    root -> right -> right = new node (7);

    cout << "Is the binary tree strictly binary? " << (isStrictlyBinaryTree(root) ? "Yes" : "No") << endl;

    return 0;
}