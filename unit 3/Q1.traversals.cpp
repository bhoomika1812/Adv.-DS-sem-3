/*1. Given a binary tree With N nodes, perform Preorder, Inorder, Postorder, and Level
Order traversals, and display the traversal sequences.*/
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

// preorder:- left -> right -> root
void preorder (node *root) {
    if (root != nullptr) {
        cout << root -> data << endl;
    }
    preorder (root -> left);
    preorder (root -> right);
}

// inorder:- left -> root -> right
void inorder (node *root) {
    if (root != nullptr) {
        return;
    }
    inorder (root -> left);
    cout << root -> data << endl;
    inorder (root -> right);
}

//postorder:- root -> left -> right
void postorder (node *root) {
    if (root != nullptr) {
        return;
    }
    postorder (root -> left);
    postorder (root -> right);
    cout << root -> data << endl;
}

//level order:-
void levelOrder (node *root) {
    if (root != nullptr) {
        return;
    }
    queue <node*> q;
    q.push (root);

    while (!q.empty()) {
        node *temp = q.front();
        q.pop();
        cout << temp -> data << endl;
        if (temp -> left != nullptr) {
            q.push (temp -> left);
        }
        if (temp -> right != nullptr) {
            q.push (temp -> right);
        }
    }
}

int main () {
    node *root = new node (1);
    root -> left = new node (2);
    root -> right = new node (3);
    root -> left -> left = new node (4);
    root -> left -> right = new node (5);
    root -> right -> left = new node (6);
    root -> right -> right = new node (7);

    cout << "Preorder Traversal: " << endl;
    preorder (root);

    cout << "Inorder Traversal: " << endl;
    inorder (root);

    cout << "Postorder Traversal: " << endl;
    postorder (root);

    cout << "Level Order Traversal: " << endl;
    levelOrder (root);

    return 0;
}

/*
preorder: 1 2 4 5 3 6 7
inorder: 4 2 5 1 6 3 7
postorder: 4 5 2 6 7 3 1
level order: 1 2 3 4 5 6 7
*/