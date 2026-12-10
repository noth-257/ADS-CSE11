#include<iostream>
using namespace std;
class Node {
public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
    int height(Node* node) {
        // Base case: If node is NULL
        if (node == NULL)
            return 0;
        int leftHeight = height(node->left);
        int rightHeight = height(node->right);
        return max(leftHeight, rightHeight) + 1;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    cout << "Height of the tree: " << root->height(root);
    cout<<"\nProgram is executed successfully by ABHISHEK PRATAP SINGH";
    cout<<endl;
    return 0;
}