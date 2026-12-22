#include <iostream>
using namespace std;

struct TrieNode {
    TrieNode* children[26];
    bool isEnd;
    TrieNode() {
        isEnd = false;
        for (int i = 0; i < 26; i++)
            children[i] = NULL;
    }
};
TrieNode* root = new TrieNode();

void insert(string word) {
    TrieNode* temp = root;
    for (char ch : word) {
        int idx = ch - 'a';
        if (temp->children[idx] == NULL)
            temp->children[idx] = new TrieNode();
        temp = temp->children[idx];
    }
    temp->isEnd = true;
}

bool search(string word) {
    TrieNode* temp = root;
    for (char ch : word) {
        int idx = ch - 'a';
        if (temp->children[idx] == NULL)
            return false;
        temp = temp->children[idx];
    }
    return temp->isEnd;
}

bool prefixSearch(string prefix) {
    TrieNode* temp = root;
    for (char ch : prefix) {
        int idx = ch - 'a';
        if (temp->children[idx] == NULL)
            return false;
        temp = temp->children[idx];
    }
    return true;
}

int main() {
    insert("apple");
    insert("app");
    insert("bat");
    insert("ball");
    insert("cat");
    cout << "Search apple: "
         << (search("apple") ? "Found" : "Not Found") << endl;
    cout << "Search appl: "
         << (search("appl") ? "Found" : "Not Found") << endl;
    cout << "Prefix app: "
         << (prefixSearch("app") ? "Found" : "Not Found") << endl;
    cout << "Prefix bat: "
         << (prefixSearch("bat") ? "Found" : "Not Found") << endl;
    cout << "Prefix xyz: "
         << (prefixSearch("xyz") ? "Found" : "Not Found") << endl;
    return 0;
}