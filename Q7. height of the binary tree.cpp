//program to find the height of the binary tree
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

int height (node *temp) {
    if (temp == nullptr) {
        return 0;
    }
    int leftHeight = height (temp -> left);
    int rightHeight = height (temp -> right);

    return max (leftHeight, rightHeight) + 1;
}

int main() {
    node *root = new node (1);
    root -> left = new node (2);
    root -> right = new node (3);
    root -> left -> left = new node (4);
    root -> left -> right = new node (5);
    root -> right -> left = new node (6);
    root -> right -> right = new node (7);

    cout << "height of the binary tree: " << endl;

    return 0;
}
