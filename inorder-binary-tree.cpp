// inorder binary tree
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
class bintree {
    public:
    node *root;
    bintree() {
        root = nullptr;
    }
    void createTree () {
        root = new node (10);
        root -> left = new node (20);
        root -> right = new node (30);

        root -> left -> left = new node (40);
        root -> left -> right = new node (50);
        root -> right -> right = new node (60);
    }
    void inorderDisplay (node *temp) {
        if (temp != nullptr) {
            inorderDisplay (temp -> left);   // in inorder - LPR : left->parent->right
            cout << temp -> data << " ";
            inorderDisplay (temp -> right);
        }
    }
    void display () {
        inorderDisplay(root);   // calling inorderDisplay after making the function
    }
    // count no of nodes
    int countNodes (node *temp) {
        if (temp == nullptr) {
            return 0;
        }
        return 1 + countNodes (temp -> left) + countNodes (temp -> right);
    }
    // no of leaf nodes
    int countLeafNodes (node *temp) {
        if (temp == nullptr) {
            return 0;
        }
        if (temp -> left == nullptr && temp -> right == nullptr) {
            return 1;
        }
        return countLeafNodes(temp -> left) + countLeafNodes(temp -> right);
    }
    //height
    // int height (node *temp) {
    //     if ()
    // }
};