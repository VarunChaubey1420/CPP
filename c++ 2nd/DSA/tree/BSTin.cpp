#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node* insertion(Node* root, int val) {
    Node* newNode = new Node(val);
    if (root == NULL) {
        return newNode;
    }
    if (root->data > val) {
        root->left = insertion(root->left, val);
    }
    else {
        root->right = insertion(root->right, val);
    }
    return root;
}

void inorder(Node* root) {
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = NULL;
    root = insertion(root, 50);
    root = insertion(root, 30);
    root = insertion(root, 70);
    root = insertion(root, 20);
    root = insertion(root, 40);
    root = insertion(root, 60);
    root = insertion(root, 80);
    cout << "Inorder Traversal: ";
    inorder(root);
    return 0;
}