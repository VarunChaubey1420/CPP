#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct node {
    int val;
    node* left;
    node* right;
    node(int x){
        val=x;
        left=nullptr;
        right=nullptr;
    }
};

class Solution {
public:
    vector<vector<int>> levelOrder(node* root) {
        vector<vector<int>> result;

        if (root == NULL) {
            return result;
        }

        queue<node*> q;
        q.push(root);

        while (!q.empty()) {
            vector<int> visited;
            int level = q.size();

            for (int i = 0; i < level; i++) {
                node* curr = q.front();
                q.pop();

                visited.push_back(curr->val);

                if (curr->left != NULL) {
                    q.push(curr->left);
                }

                if (curr->right != NULL) {
                    q.push(curr->right);
                }
            }

            result.push_back(visited);
        }

        return result;
    }
};

int main() {
    node* root = new node(3);
    root->left = new node(9);
    root->right = new node(20);
    root->right->left = new node(15);
    root->right->right = new node(7);

    Solution obj;

    vector<vector<int>> result = obj.levelOrder(root);

    for (const auto& level : result) {
        for (int value : level) {
            cout << value << " ";
        }
        cout << endl;
    }

    return 0;
}