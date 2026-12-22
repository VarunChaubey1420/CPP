#include <bits/stdc++.h>
using namespace std;

int dfs_visit(vector<int> adj[], vector<int>& visited, int i, int& x) {
    visited[i] = 1;

    for (int j = 0; j < adj[i].size(); j++) {
        if (visited[adj[i][j]] == 0) {
            x++;
            dfs_visit(adj, visited, adj[i][j], x);
        }
    }
    return x;
}

void dfs(vector<int> adj[], int V) {
    vector<int> ele_connected;
    vector<int> visited(V, 0);
    int c = 0;

    for (int i = 0; i < V; i++) {
        if (visited[i] == 0) {
            c++;
            int x =1;
            x = dfs_visit(adj, visited, i, x);
            ele_connected.push_back(x);
        }
    }
    cout << "Connected Components: " << c << endl;
    cout << "Elements in each component: ";
    for (int i = 0; i < ele_connected.size(); i++) {
        cout << ele_connected[i] << " ";
    }
}

int main() {
    int v, e;
    cout << "Enter vertices and edges: ";
    cin >> v >> e;
    vector<int> adj[v];
    for (int i = 0; i < e; i++) {
        int a, b;
        cout << "Enter endpoints: ";
        cin >> a >> b;
        adj[a].push_back(b);
    }
    dfs(adj, v);
}
