/*Given a Binary search Tree (BST), implement INSERT operation while maintaining BST properties, and
display the tree using inorder traversal.*/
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

// Insert operation
node* insert(node* root, int val) {
    if (root == nullptr) {
        return new node(val);
    }

    if (val < root->data) {
        root->left = insert(root->left, val);
    }
    else if (val > root->data) {
        root->right = insert(root->right, val);
    }

    return root;
}

// Inorder Traversal
void inorder(node* root) {
    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    node* root = nullptr;
    int n, val;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        root = insert(root, val);
    }

    cout << "Inorder Traversal: ";
    inorder(root);

    return 0;
}