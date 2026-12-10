//Write a program to find if the given binary tree is complete

#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

bool isComplete(Node* root) {
    if (root == NULL)
        return true;

    queue<Node*> q;
    q.push(root);

    bool flag = false;

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();

        // Check left child
        if (curr->left) {
            if (flag)
                return false;

            q.push(curr->left);
        }
        else {
            flag = true;
        }

        // Check right child
        if (curr->right) {
            if (flag)
                return false;

            q.push(curr->right);
        }
        else {
            flag = true;
        }
    }

    return true;
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    if (isComplete(root))
        cout << "Binary Tree is Complete";
    else
        cout << "Binary Tree is Not Complete";

    return 0;
}
