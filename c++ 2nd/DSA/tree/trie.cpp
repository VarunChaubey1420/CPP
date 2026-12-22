#include <iostream>
#include <string>
using namespace std;

struct node {
    node* children[26] = {NULL};
    bool isEnd = false;
};
node* root = new node();
void insert(string word) {
    node* temp = root;
    for (char ch : word) {
        int i = ch - 'a';
        if (!temp->children[i])
            temp->children[i] = new node();
        temp = temp->children[i];
    }
    temp->isEnd = true;
}
node* walk(string s) {
    node* temp = root;
    for (char ch : s) {
        temp = temp->children[ch - 'a'];
        if (!temp)
            return NULL;
    }
    return temp;
}
bool search(string word) {
    node* temp = walk(word);
    return temp && temp->isEnd;
}
bool prefix_Search(string prefix) {
    return walk(prefix) != NULL;
}

int main() {
    insert("apple");
    insert("app");
    insert("application");
    insert("bat");
    insert("ball");
    cout << boolalpha;
    cout << search("apple") << endl;
    cout << search("app") << endl;
    cout << search("appl") << endl;
    cout << search("bat") << endl;
    cout << search("cat") << endl;
    cout << endl;
    cout << prefix_Search("app") << endl;
    cout << prefix_Search("appl") << endl;
    cout << prefix_Search("bat") << endl;
    cout << prefix_Search("ba") << endl;
    cout << prefix_Search("cat") << endl;
    return 0;
}