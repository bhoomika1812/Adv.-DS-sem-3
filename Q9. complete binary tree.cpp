// program to find if the given binary tree is complete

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

int countNodes(node* root) {
    if (root == nullptr)
        return 0;

    int leftCount = countNodes(root->left);
    int rightCount = countNodes(root->right);

    return leftCount + rightCount + 1;
}

int main() {
    node *root = new node (1);
    root -> left = new node (2);
    root -> right = new node (3);
    root -> left -> left = new node (4);
    root -> left -> right = new node (5);
    root -> right -> left = new node (6);
    root -> right -> right = new node (7);

    cout << "Node count: " << countNodes(root) << endl;

    return 0;
}