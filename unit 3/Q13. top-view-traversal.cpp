
#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

Node* createTree() {
    int x;
    cin >> x;

    if (x == -1)
        return NULL;

    Node* root = new Node(x);

    root->left = createTree();
    root->right = createTree();

    return root;
}

void topView(Node* root) {
    if (root == NULL)
        return;

    map<int, int> mp;
    queue<pair<Node*, int>> q;

    q.push({root, 0});

    while (!q.empty()) {
        auto p = q.front();
        q.pop();

        Node* temp = p.first;
        int hd = p.second;

        if (mp.find(hd) == mp.end())
            mp[hd] = temp->data;

        if (temp->left)
            q.push({temp->left, hd - 1});

        if (temp->right)
            q.push({temp->right, hd + 1});
    }

    for (auto p : mp)
        cout << p.second << " ";
}

int main() {
    Node* root = createTree();

    cout << "Top View: ";
    topView(root);

    return 0;
}
