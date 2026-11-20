#include <bits/stdc++.h>
using namespace std;

struct node{
    int val;
    node* left;
    node* right;
    node(int data){
        val = data;
        left = right = NULL;
    }
};

int CountNodes(node* root){
    if(root==NULL){
        return 0;
    }
    else{
        return 1+CountNodes(root -> left)+CountNodes(root -> right);
    }
}

int CountLeafNodes(node* root){
    if(root==NULL){
        return 0;
    }
    else{
        if(root->left == NULL && root->right == NULL){
            return 1;
        }
        else{
            CountLeafNodes(root -> left)+CountLeafNodes(root -> right);
        }
    }
}

int Count2Nodes(node* root){
    if(root==NULL){
        return 0;
    }
    else{
        if(root->left != NULL && root->right != NULL){
            return 1+Count2Nodes(root -> left)+Count2Nodes(root -> right);
        }
        else{
            Count2Nodes(root -> left)+Count2Nodes(root -> right);
        }
    }
}

int Count1Nodes(node* root){
    if(root==NULL){
        return 0;
    }
    else{
        if((root->left != NULL && root->right == NULL)||(root->left == NULL && root->right != NULL)){
            return 1+Count1Nodes(root -> left)+Count1Nodes(root -> right);
        }
        else{
            Count1Nodes(root -> left)+Count1Nodes(root -> right);
        }
    }
}

int SumOfNodes(node* root){
    if(root==NULL){
        return 0;
    }
    else{
        return root->val+SumOfNodes(root -> left)+SumOfNodes(root -> right);
    }
}

int Inorder(node* root){
    if(root==NULL){
        return 0;
    }
    Inorder(root->left);
    cout<<root->val<<" ";
    Inorder(root->right);
}

int Preorder(node* root){
    if(root==NULL){
        return 0;
    }
    cout<<root->val<<" ";
    Preorder(root->left);
    Preorder(root->right);
}

int Postorder(node* root){
    if(root==NULL){
        return 0;
    }
    Postorder(root->left);
    Postorder(root->right);
    cout<<root->val<<" ";
}

int Height(node* root){
    if(root==NULL){
        return 0;
    }
    return 1+max(Height(root->left),Height(root->left));
}

int main(){
    node* root = new node(10);
    root -> left = new node(20);
    root -> right = new node(30);
    root -> left -> left = new node(40);
    root -> left -> right = new node(50);
    cout<<"The Count of Nodes = "<< CountNodes(root)<<endl;
    cout<<"The Count of LeafNodes = "<< CountLeafNodes(root)<<endl;
    cout<<"The Count of 2Nodes = "<< Count2Nodes(root)<<endl;
    cout<<"The Count of 1Nodes = "<< Count1Nodes(root)<<endl;
    cout<<"The Sum of Nodes = "<< SumOfNodes(root)<<endl;
    Inorder(root);
    cout<<endl;
    Preorder(root);
    cout<<endl;
    Postorder(root);
    cout<<endl;
    cout<<"The Height of tree = "<< Height(root)<<endl;
}
