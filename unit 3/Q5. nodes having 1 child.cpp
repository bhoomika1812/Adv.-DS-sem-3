// program to find count of nodes having 1 child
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

int nodeWithOneChild (node *temp) {
    if (temp == nullptr) {
        return 0;
    }
    if ((temp -> left == nullptr && temp -> right != nullptr) || 
    (temp -> left !=nullptr && temp -> right == nullptr)) {
        return 1;
    }
    return nodeWithOneChild(temp -> left) + nodeWithOneChild(temp -> right);
}

int main() {
    node *root = new node (1);
    root -> left = new node (2);
    root -> right = new node (3);
    root -> left -> left = new node (4);
    root -> left -> right = new node (5);
    root -> right -> left = new node (6);
    root -> right -> right = new node (7);

    cout << "Nodes having 1 child: " << nodeWithOneChild(root) << endl;

    return 0;
}
