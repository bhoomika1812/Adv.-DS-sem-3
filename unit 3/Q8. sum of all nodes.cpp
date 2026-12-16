// write a program or function to find the sum of all nodes in the given binary tree 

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

int sumOfAllNodes(node *root) {
    if (root == nullptr) {
        return 0;
    }
    return root->data + sumOfAllNodes(root->left) + sumOfAllNodes(root->right);
}

int main() {
    node *root = new node (1);
    root -> left = new node (2);
    root -> right = new node (3);
    root -> left -> left = new node (4);
    root -> left -> right = new node (5);
    root -> right -> left = new node (6);
    root -> right -> right = new node (7);

    cout << "Sum of all nodes: " << sumOfAllNodes(root) << endl;

    return 0;
}
