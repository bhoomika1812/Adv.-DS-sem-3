
#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

Node* createTree() {
    int x;
    cin >> x;

    if (x == -1) {
        return NULL;
    }

    Node *root = new Node(x);

    root->left = createTree();
    root->right = createTree();

    return root;
}

void inorder(Node *root) {
    if (root == NULL) {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node *root = createTree();

    cout << "Inorder Traversal: ";
    inorder(root);

    return 0;
}
