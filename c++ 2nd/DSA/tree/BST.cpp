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

    if (root == NULL) {
        return new Node(val);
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

Node* findMin(Node* root) {

    while (root->left != NULL) {
        root = root->left;
    }

    return root;
}

Node* deleteNode(Node* root, int key) {

    if (root == NULL) {
        return NULL;
    }

    if (key > root->data) {
        root->right = deleteNode(root->right, key);
    }

    else if (key < root->data) {
        root->left = deleteNode(root->left, key);
    }

    else {

        // No left child
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }

        // No right child
        if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Two children
        Node* successor = findMin(root->right);

        root->data = successor->data;

        root->right = deleteNode(root->right, successor->data);
    }

    return root;
}

int main() {

    Node* root = NULL;

    root = insertion(root, 10);
    root = insertion(root, 5);
    root = insertion(root, 2);
    root = insertion(root, 4);
    root = insertion(root, 8);
    root = insertion(root, 7);
    root = insertion(root, 15);
    root = insertion(root, 12);
    root = insertion(root, 11);
    root = insertion(root, 14);
    root = insertion(root, 25);
    root = insertion(root, 20);
    root = insertion(root, 18);
    root = insertion(root, 30);

    cout << "Original BST: ";
    inorder(root);

    root = deleteNode(root, 30);
    cout << "\nAfter deleting 30: ";
    inorder(root);

    root = deleteNode(root, 2);
    cout << "\nAfter deleting 2: ";
    inorder(root);

    root = deleteNode(root, 15);
    cout << "\nAfter deleting 15: ";
    inorder(root);

    return 0;
}